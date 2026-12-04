/**
 * @file produto.c
 * @brief Implementação das operações de cadastro e consulta de estoque de produtos.
 */

#include <string.h>
#include "produto.h"

Produto produto;

void limparDados(void) {
    strcpy(produto.nome, "");
    produto.preco = 0;
    produto.estoque = 0;
    produto.estoqueMinimo = 0;
}

/* RF01 - Cadastrar produto: somente a proprietaria pode cadastrar. */
int cadastrarProduto(int perfil, const char nome[], float preco,
                     int estoque, int estoqueMinimo) {
    if (perfil != PROPRIETARIA || nome == NULL || nome[0] == '\0' ||
        preco < 0 || estoque < 0 || estoqueMinimo < 0) {
        return 0;
    }

    strncpy(produto.nome, nome, sizeof(produto.nome) - 1);
    produto.nome[sizeof(produto.nome) - 1] = '\0';
    produto.preco = preco;
    produto.estoque = estoque;
    produto.estoqueMinimo = estoqueMinimo;
    return 1;
}

/* RF03 - Consultar estoque. */
int consultarEstoque(void) {
    return produto.estoque;
}

/* RF04 - Indicar estoque no minimo ou abaixo dele. */
int verificarEstoqueBaixo(void) {
    return produto.estoque <= produto.estoqueMinimo;
}
