/**
 * @file produto.h
 * @brief Definições de estruturas, perfis de acesso e funções de gerenciamento de produtos.
 */

#ifndef PRODUTO_H
#define PRODUTO_H

/** @brief Identificador de perfil de acesso da proprietária (permissão total). */
#define PROPRIETARIA 1

/** @brief Identificador de perfil de acesso de funcionário (permissão restrita). */
#define FUNCIONARIO 2

/**
 * @struct Produto
 * @brief Representa um produto cadastrado no estoque do bar.
 */
typedef struct {
    char nome[50];     /**< Nome do produto. */
    float preco;       /**< Preço unitário de venda em reais. */
    int estoque;       /**< Quantidade atual disponível em estoque. */
    int estoqueMinimo; /**< Limite mínimo para disparo de alerta de reposição. */
} Produto;

/** @brief Instância global do produto utilizado nas operações do sistema. */
extern Produto produto;

/**
 * @brief Reinicia os dados do produto global para valores padrão (zerados).
 */
void limparDados(void);

/**
 * @brief Cadastra um novo produto no sistema (RF01).
 * 
 * @param perfil Perfil do usuário solicitante (PROPRIETARIA ou FUNCIONARIO).
 * @param nome Nome do produto a ser cadastrado.
 * @param preco Preço unitário do produto (deve ser >= 0).
 * @param estoque Quantidade inicial em estoque (deve ser >= 0).
 * @param estoqueMinimo Quantidade mínima aceitável em estoque (deve ser >= 0).
 * @return int Retorna 1 se o cadastro for realizado com sucesso, ou 0 caso contrário.
 */
int cadastrarProduto(int perfil, const char nome[], float preco,
                     int estoque, int estoqueMinimo);

/**
 * @brief Consulta a quantidade atual do produto em estoque (RF03).
 * 
 * @return int Quantidade de unidades disponíveis.
 */
int consultarEstoque(void);

/**
 * @brief Verifica se o estoque atual atingiu ou está abaixo do limite mínimo (RF04).
 * 
 * @return int Retorna 1 se o estoque estiver baixo/crítico, ou 0 se estiver normal.
 */
int verificarEstoqueBaixo(void);

#endif
