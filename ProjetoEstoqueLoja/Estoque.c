#include <stdio.h>
#include <string.h>

#include "Estoque.h"

void cadastrar_produto(Produto estoque[], int total_produtos) {
    if (total_produtos >= MAX_PRODUTOS) {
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

    estoque[total_produtos] = p;
    (total_produtos)++;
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

    fclose(f);/* é uma função usada para fechar um arquivo que
                foi previamente aberto com fopen().*/
    printf("Estoque salvo com sucesso!\n");
}

/*persistência de dados estoque.c*/
void carregar_estoque(Produto estoque[], int total_produtos) {
    FILE *f = fopen("estoque.txt", "r");
    if (!f) {
        printf("Arquivo de estoque não encontrado. Criando novo...\n");
        return;
    }

    Produto p;
    while (fscanf(f, "%d;%[^;];%d;%f\n", &p.codigo, p.nome, &p.quantidade, &p.preco) == 4) {
        estoque[total_produtos] = p;
        (total_produtos)++;
    }

    fclose(f);
    printf("Estoque carregado com sucesso!\n");
}
