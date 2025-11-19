#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

#include "Estoque.h"

int main() {
    setlocale(LC_ALL,"");

    Produto estoque[MAX_PRODUTOS];
    int total_produtos = 0;
    int opcao;

    carregar_estoque(estoque, total_produtos);

    do {
        printf("\n--- Menu Cadastro---\n");
        printf("1. Cadastrar produto\n");
        printf("2. Listar produtos\n");
        printf("3. Atualizar estoque\n");
        printf("4. Salvar estoque\n");
        printf("5. Sair\n");
        printf("\nEscolha uma opção(1, 2, 3, 4, 5): ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                cadastrar_produto(estoque, total_produtos);
                break;
            case 2:
                listar_produtos(estoque, total_produtos);
                break;
            case 3:
                atualizar_estoque(estoque, total_produtos);
                break;
            case 4:
                salvar_estoque(estoque, total_produtos);
                break;
            case 5:
                salvar_estoque(estoque, total_produtos);
                printf("Saindo...\n");
                break;
            default:
                printf("Opção inválida!\n");
        }
    } while (opcao != 5);

    return 0;
}
