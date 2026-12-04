#ifndef MINUNIT_H
#define MINUNIT_H

extern int testes_executados;

#define mu_assert(mensagem, teste) do { \
    if (!(teste)) return mensagem; \
} while (0)

#define mu_run_test(teste) do { \
    char *resultado = teste(); \
    testes_executados++; \
    if (resultado != 0) return resultado; \
} while (0)

#endif
