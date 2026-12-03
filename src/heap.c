#include <stdio.h>
#include <stddef.h>
#include "heap.h"

// Inicializa o Min Heap
void inicializar_heap(MinHeap *heap)
{
    heap->tamanho = 0;
}

// Verifica se o heap está vazio
int heap_vazio(const MinHeap *heap)
{
    return heap->tamanho == 0;
}

// Verifica se o heap está cheio
int heap_cheio(const MinHeap *heap)
{
    return heap->tamanho == CAPACIDADE_MAX;
}


// Coloca um elemento no Min Heap
int inserir(MinHeap *heap, int valor)
{
    if (heap == NULL || heap_cheio(heap)) {
        return 0;
    }

    // Coloca o elemento na última posição
    int indice = heap->tamanho;
    heap->elementos[indice] = valor;
    heap->tamanho++;

    // Faz o elemento subir enquanto for menor que seu pai
    while (indice > 0) {
        int pai = (indice - 1) / 2;

        if (heap->elementos[indice] < heap->elementos[pai]) {

            // Faz a troca do elemento com seu pai
            int temporario = heap->elementos[indice];
            heap->elementos[indice] = heap->elementos[pai];
            heap->elementos[pai] = temporario;

            indice = pai;
        }
        else {
            break;
        }
    }

    return 1;
}


// Faz a consulta do menor elemento
int consultar_minimo(const MinHeap *heap, int *minimo)
{
    if (heap == NULL || heap_vazio(heap) || minimo == NULL) {
        return 0;
    }

    *minimo = heap->elementos[0];

    return 1;
}


// Tira o menor elemento
int remover_minimo(MinHeap *heap, int *minimo)
{
    if (heap == NULL || heap_vazio(heap) || minimo == NULL) {
        return 0;
    }

    // Guarda o menor elemento, que está na raiz
    *minimo = heap->elementos[0];

    // Coloca o último elemento na raiz
    heap->elementos[0] = heap->elementos[heap->tamanho - 1];
    heap->tamanho--;
    

    // Faz o elemento descer até encontrar sua posição certa
    int indice = 0;

    while (2 * indice + 1 < heap->tamanho) {
        int filho_esquerdo = 2 * indice + 1;
        int filho_direito = 2 * indice + 2;
        int menor_filho = filho_esquerdo;

        // Verifica se o filho direito é menor que o esquerdo
        if (filho_direito < heap->tamanho &&
            heap->elementos[filho_direito] < heap->elementos[filho_esquerdo]) {
            menor_filho = filho_direito;
        }

        // Se o pai já for menor, a organização está correta
        if (heap->elementos[indice] <= heap->elementos[menor_filho]) {
            break;
        }

        // Troca o pai com o menor filho
        int temporario = heap->elementos[indice];
        heap->elementos[indice] = heap->elementos[menor_filho];
        heap->elementos[menor_filho] = temporario;

        indice = menor_filho;
    }

    return 1;
}


// Exibe os elementos do Min Heap
void exibir_heap(const MinHeap *heap)
{
    if (heap == NULL || heap_vazio(heap)) {
        printf("O Min Heap está vazio.\n");
        return;
    }

    printf("Elementos do Min Heap: ");

    for (int i = 0; i < heap->tamanho; i++) {
        printf("%d ", heap->elementos[i]);
    }

    printf("\n");
}

