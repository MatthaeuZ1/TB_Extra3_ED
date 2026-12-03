
#ifndef HEAP_H
#define HEAP_H

#define CAPACIDADE_MAX 100

// Estrutura do Min Heap
typedef struct {
    int elementos[CAPACIDADE_MAX];
    int tamanho;
} MinHeap;


void inicializar_heap(MinHeap *heap);

int heap_vazio(const MinHeap *heap);
int heap_cheio(const MinHeap *heap);

int inserir(MinHeap *heap, int valor);
int consultar_minimo(const MinHeap *heap, int *minimo);
int remover_minimo(MinHeap *heap, int *minimo);

void exibir_heap(const MinHeap *heap);

#endif
