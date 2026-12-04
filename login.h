/**
 * @file login.h
 * @brief Protótipos das funções de autenticação e controle de permissões (RF08).
 */

#ifndef LOGIN_H
#define LOGIN_H

/**
 * @brief Valida as credenciais de acesso de um usuário no sistema (RF08).
 * 
 * @param usuario Nome de usuário informado.
 * @param senha Senha de acesso informada.
 * @return int Retorna 1 se as credenciais forem válidas, ou 0 caso contrário.
 */
int fazerLogin(const char usuario[], const char senha[]);

/**
 * @brief Verifica se o perfil informado possui permissão para cadastrar produtos (RF08).
 * 
 * @param perfil Código do perfil de usuário (ex: PROPRIETARIA, FUNCIONARIO).
 * @return int Retorna 1 se tiver permissão, ou 0 caso contrário.
 */
int podeCadastrarProduto(int perfil);

#endif
