#include <string.h>
#include "minunit.h"
#include "produto.h"
#include "vendas.h"
#include "login.h"
#include "testes.h"

int testes_executados = 0;

/* CT01 - Cadastrar produto (RF01). */
static char *testeCadastrarProduto(void) {
    limparDados();
    int resultado = cadastrarProduto(PROPRIETARIA, "Cerveja", 10.00f, 20, 5);

    mu_assert("CT01: Produto nao foi cadastrado", resultado == 1);
    mu_assert("CT01: Nome do produto incorreto", strcmp(produto.nome, "Cerveja") == 0);
    mu_assert("CT01: Preco incorreto", produto.preco == 10.00f);
    mu_assert("CT01: Estoque inicial incorreto", produto.estoque == 20);
    return 0;
}

/* CT02 - Registrar venda (RF02). */
static char *testeRegistrarVenda(void) {
    limparDados();
    cadastrarProduto(PROPRIETARIA, "Cerveja", 10.00f, 20, 5);
    float total = 0;
    int resultado = registrarVenda(2, &total);

    mu_assert("CT02: Venda nao foi registrada", resultado == 1);
    mu_assert("CT02: Total da venda diferente de R$ 20,00", total == 20.00f);
    return 0;
}

/* CT03 - Atualizar estoque (RF03). */
static char *testeAtualizarEstoque(void) {
    limparDados();
    cadastrarProduto(PROPRIETARIA, "Cerveja", 10.00f, 20, 5);
    float total = 0;
    registrarVenda(2, &total);

    mu_assert("CT03: Estoque deveria ser 18", consultarEstoque() == 18);
    return 0;
}

/* CT04 - Alerta de estoque baixo (RF04). */
static char *testeAlertaEstoqueBaixo(void) {
    limparDados();
    cadastrarProduto(PROPRIETARIA, "Cerveja", 10.00f, 6, 5);
    float total = 0;
    registrarVenda(2, &total);

    mu_assert("CT04: Estoque deveria ser 4", consultarEstoque() == 4);
    mu_assert("CT04: Alerta de estoque baixo nao foi identificado", verificarEstoqueBaixo() == 1);
    return 0;
}

/* CT05 - Login invalido (RF08). */
static char *testeLoginInvalido(void) {
    int resultado = fazerLogin("funcionario", "senhaerrada");
    mu_assert("CT05: O sistema deveria negar o acesso", resultado == 0);
    return 0;
}

/* CT06 - Permissao do funcionario (RF08). */
static char *testePermissaoFuncionario(void) {
    int resultado = podeCadastrarProduto(FUNCIONARIO);
    mu_assert("CT06: Funcionario nao deveria cadastrar produtos", resultado == 0);
    return 0;
}

char *executarTestes(void) {
    mu_run_test(testeCadastrarProduto);
    mu_run_test(testeRegistrarVenda);
    mu_run_test(testeAtualizarEstoque);
    mu_run_test(testeAlertaEstoqueBaixo);
    mu_run_test(testeLoginInvalido);
    mu_run_test(testePermissaoFuncionario);
    return 0;
}
