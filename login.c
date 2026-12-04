/**
 * @file login.c
 * @brief Implementação da validação de login e verificação de permissões de perfil.
 */

#include <string.h>
#include "produto.h"
#include "login.h"

/* RF08 - Validacao didatica de login com credenciais ficticias. */
int fazerLogin(const char usuario[], const char senha[]) {
    if (usuario == 0 || senha == 0) {
        return 0;
    }

    return strcmp(usuario, "funcionario") == 0 &&
           strcmp(senha, "1234") == 0;
}

/* RF08 - Somente a proprietaria pode cadastrar produtos. */
int podeCadastrarProduto(int perfil) {
    return perfil == PROPRIETARIA;
}
