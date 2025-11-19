#ifndef ESTOQUE_H
#define ESTOQUE_H

#define MAX_PRODUTOS 50

typedef struct {
    int codigo;
    char nome[50];
    int quantidade;
    float preco;
} Produto;

void cadastrar_produto(Produto estoque[], int total_produtos);
void listar_produtos(Produto estoque[], int total_produtos);
void atualizar_estoque(Produto estoque[], int total_produtos);
/*persistência de dados do estoque.h*/
void salvar_estoque(Produto estoque[], int total_produtos);
void carregar_estoque(Produto estoque[], int total_produtos);

#endif

