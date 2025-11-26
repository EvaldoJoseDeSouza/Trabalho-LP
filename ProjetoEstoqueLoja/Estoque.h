
#include <locale.h>
#ifndef ESTOQUE_H
#define ESTOQUE_H
#define MAX_PRODUTOS 50

typedef struct {
    int codigo;
    char nome[50];
    int quantidade;
    float preco;
} Produto;

int ler_inteiro();
float ler_float();
int codigo_existe(Produto estoque[],int total_produtos, int codigo_existe);


void cadastrar_produto(Produto estoque[], int *total_produtos);

void listar_produtos(Produto estoque[], int total_produtos);

void atualizar_estoque(Produto estoque[], int total_produtos);


void salvar_estoque(Produto estoque[], int total_produtos);

void carregar_estoque(Produto estoque[], int *total_produtos);


void remover_produto(Produto estoque [] , int *total_produtos);
#endif
