/**
 * @file vendas.c
 * @brief Implementação do processamento de vendas e atualização automática de estoque.
 */

#include "produto.h"
#include "vendas.h"

/* RF02 - Registrar venda e atualizar o estoque. */
int registrarVenda(int quantidade, float *total) {
    if (total == 0 || quantidade <= 0 || quantidade > produto.estoque) {
        return 0;
    }

    *total = quantidade * produto.preco;
    produto.estoque -= quantidade;
    return 1;
}
