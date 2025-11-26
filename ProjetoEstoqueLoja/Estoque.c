#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <locale.h>
#include "Estoque.h"



int ler_inteiro() {

    int valor;
    while (scanf("%d", &valor) != 1) {
        printf("Entrada Invalida! Digite um número inteiro: ");
        while (getchar() != '\n');
    }
    return valor;
}

float ler_float() {
    float valor;
    while (scanf("%f", &valor) !=1) {
            printf("Entrada Inválida! Digite um número válido: ");
            while(getchar() != '\n');
    }
    return valor;
}

int codigo_existe(Produto estoque[], int total_produtos, int codigo) {
    for (int i = 0; i < total_produtos; i++){
            if (estoque[i].codigo == codigo){
                return 1;
            }


    }
    return 0;
}

void cadastrar_produto(Produto estoque[], int *total_produtos) {
    if (*total_produtos >= MAX_PRODUTOS) {
        printf("Estoque cheio!\n");
        return;
    }

    Produto p;
    printf("Código: ");
    scanf("%d", &p.codigo);

    printf("Nome: ");
    scanf(" %[^\n]", p.nome);

    printf("Quantidade: ");
    scanf("%d", &p.quantidade);

    printf("Preço: ");
    scanf("%f", &p.preco);

    estoque[*total_produtos] = p;
    (*total_produtos)++;

    printf("Produto cadastrado com sucesso!\n");
}

void listar_produtos(Produto estoque[], int total_produtos) {
    printf("\n--- Lista de Produtos ---\n");
    for (int i = 0; i < total_produtos; i++) {
        printf("Código: %d | Nome: %s | Quantidade: %d | Preço: %.2f\n",
               estoque[i].codigo, estoque[i].nome, estoque[i].quantidade, estoque[i].preco);
    }
}

void atualizar_estoque(Produto estoque[], int total_produtos) {
    int codigo, nova_quantidade;
    printf("Digite o código do produto: ");
    scanf("%d", &codigo);

    for (int i = 0; i < total_produtos; i++) {
        if (estoque[i].codigo == codigo) {
            printf("Nova quantidade: ");
            scanf("%d", &nova_quantidade);
            estoque[i].quantidade = nova_quantidade;
            printf("Estoque atualizado!\n");
            return;
        }
    }

    printf("Produto não encontrado.\n");
}

void remover_produto(Produto estoque [], int *total_produtos) {
    int codigo;
    printf("Digite o código do produto para remover: ");
    codigo = ler_inteiro();

    for (int i = 0; i < *total_produtos; i++)  {
        if (estoque[i].codigo == codigo) {
            for (int j = i; j < *total_produtos - 1; j++) {
                estoque[j] = estoque[j + 1];
            }
            (*total_produtos)--;
            printf("Produto removido com sucesso!\n");

        }

    }
     printf("Produto não encontrado.\n");
}




void salvar_estoque(Produto estoque[], int total_produtos) {
    FILE *f = fopen("estoque.txt", "w");
    if (!f) {
        printf("Erro ao salvar o estoque.\n");
        return;
    }

    for (int i = 0; i < total_produtos; i++) {
        fprintf(f, "%d;%s;%d;%.2f\n",
                estoque[i].codigo, estoque[i].nome, estoque[i].quantidade, estoque[i].preco);
    }

    fclose(f);
    printf("Estoque salvo com sucesso!\n");
}

void carregar_estoque(Produto estoque[], int *total_produtos) {
    FILE *f = fopen("estoque.txt", "r");
    if (!f) {
        printf("Arquivo de estoque não encontrado. Criando novo...\n");
        return;
    }

    Produto p;
    while (fscanf(f, "%d;%[^;];%d;%f\n", &p.codigo, p.nome, &p.quantidade, &p.preco) == 4) {
        estoque[*total_produtos] = p;
        (*total_produtos)++;
    }

    fclose(f);
    printf("Estoque carregado com sucesso!\n");
}
