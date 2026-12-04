/**
 * @file Bar-da-julia-projeto.c
 * @brief Ponto de entrada do programa de testes do sistema Bar da Júlia.
 */

#include <stdio.h>
#include "testes.h"
#include "minunit.h"

/**
 * @brief Função principal que dispara a bateria de testes e imprime o resumo final.
 * @return int Retorna 0 se todos os testes passarem, ou 1 se houver alguma falha.
 */
int main(void) {
    printf("Iniciando bateria de testes...\n\n");
    
    executarTestes();

    printf("\n=== RESUMO DOS TESTES ===\n");
    printf("Total executados: %d\n", testes_executados);
    printf("Sucessos:         %d\n", testes_sucesso);
    printf("Falhas:           %d\n", testes_falha);

    return testes_falha != 0;
}
