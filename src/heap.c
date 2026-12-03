#include <stddef.h>
#include "heap.h"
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
