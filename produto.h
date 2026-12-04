#ifndef PRODUTO_H
#define PRODUTO_H

#define PROPRIETARIA 1
#define FUNCIONARIO 2

typedef struct {
    char nome[50];
    float preco;
    int estoque;
    int estoqueMinimo;
} Produto;

extern Produto produto;

void limparDados(void);
int cadastrarProduto(int perfil, const char nome[], float preco,
                     int estoque, int estoqueMinimo);
int consultarEstoque(void);
int verificarEstoqueBaixo(void);

#endif
