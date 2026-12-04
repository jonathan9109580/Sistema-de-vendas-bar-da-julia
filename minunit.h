/**
 * @file minunit.h
 * @brief Framework minimalista de testes unitários adaptado para relatório detalhado.
 */

#ifndef MINUNIT_H
#define MINUNIT_H

#include <stdio.h>

/** @brief Contador total de testes executados. */
extern int testes_executados;

/** @brief Contador de testes finalizados com sucesso. */
extern int testes_sucesso;

/** @brief Contador de testes que apresentaram falha. */
extern int testes_falha;

/**
 * @brief Verifica uma condição booleana dentro de um caso de teste.
 * @param mensagem Texto descritivo exibido caso a condição seja falsa.
 * @param teste Expressão booleana a ser validada.
 */
#define mu_assert(mensagem, teste) do { \
    if (!(teste)) return mensagem; \
} while (0)

/**
 * @brief Executa uma função de teste, exibe o status (SUCESSO/FALHA) e atualiza os contadores.
 * @param teste Nome da função de teste a ser executada.
 */
#define mu_run_test(teste) do { \
    char *resultado = teste(); \
    testes_executados++; \
    if (resultado != 0) { \
        printf("[FALHA]   %s -> %s\n", #teste, resultado); \
        testes_falha++; \
    } else { \
        printf("[SUCESSO] %s\n", #teste); \
        testes_sucesso++; \
    } \
} while (0)

#endif
