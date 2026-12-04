/**
 * @file vendas.h
 * @brief Protótipos das funções relacionadas ao registro de vendas (RF02).
 */

#ifndef VENDAS_H
#define VENDAS_H

/**
 * @brief Registra a venda de um produto e deduz a quantidade do estoque (RF02).
 * 
 * @param quantidade Quantidade de itens vendidos (deve ser > 0 e <= estoque atual).
 * @param total Ponteiro onde será armazenado o valor total calculado da venda.
 * @return int Retorna 1 se a venda for concluída com sucesso, ou 0 em caso de erro.
 */
int registrarVenda(int quantidade, float *total);

#endif
