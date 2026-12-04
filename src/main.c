
#include <stdio.h>
#include "heap.h"

// Lê um número inteiro informado
int ler_inteiro(const char *mensagem, int *valor)
{
    printf("%s", mensagem);

    if (scanf("%d", valor) != 1) {
        int caractere;

        while ((caractere = getchar()) != '\n' && caractere != EOF) {
        }

        return 0;
    }

    return 1;
}

int main()
{
    MinHeap heap;
    int opcao;
    int valor;
    int minimo;

    // Inicializa o Min Heap
    inicializar_heap(&heap);

    // Menu principal
    while (1) {
        printf("\n========== MENU ==========\n");
        printf("1 - Inserir elemento\n");
        printf("2 - Consultar menor elemento\n");
        printf("3 - Remover menor elemento\n");
        printf("4 - Exibir Min Heap\n");
        printf("0 - Sair\n");
        printf("===================================\n");

        if (!ler_inteiro("Escolha uma opcao: ", &opcao)) {
            printf("Entrada invalida! Digite um numero.\n");
            continue;
        }

        switch (opcao) {

            case 1:
                if (!ler_inteiro("Digite o valor: ", &valor)) {
                    printf("Valor invalido!\n");
                    break;
                }

                if (inserir(&heap, valor)) {
                    printf("Elemento inserido com sucesso!\n");
                } else {
                    printf("Nao foi possivel inserir. Heap cheio!\n");
                }
                break;

            case 2:
                if (consultar_minimo(&heap, &minimo)) {
                    printf("Menor elemento: %d\n", minimo);
                } else {
                    printf("O Min Heap esta vazio!\n");
                }
                break;

            case 3:
                if (remover_minimo(&heap, &minimo)) {
                    printf("Elemento removido: %d\n", minimo);
                } else {
                    printf("O Min Heap esta vazio!\n");
                }
                break;

            case 4:
                exibir_heap(&heap);
                break;

            case 0:
                printf("Encerrando o programa...\n");
                return 0;

            default:
                printf("Opcao invalida! Tente novamente.\n");
        }
    }

    return 0;
}
