#include <stdio.h>
#include "testes.h"
#include "minunit.h"

int main(void) {
    char *resultado = executarTestes();

    if (resultado != 0) {
        printf("FALHA: %s\n", resultado);
    } else {
        printf("Todos os testes foram executados com sucesso!\n");
    }

    printf("Testes executados: %d\n", testes_executados);
    return resultado != 0;
}
