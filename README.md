
# Objetivo do Projeto

O Projeto foi desenvolvido para a disciplina de Estrutura de Dados, com o objetivo de implementar uma estrutura Min Heap utilizando a linguagem C.

## Min Heap

O Min Heap é uma estrutura de dados baseada em uma árvore binária completa, onde cada elemento pai possui valor menor ou igual ao de seus filhos, garantindo que o menor elemento esteja sempre localizado na raiz da estrutura.

## Funcionalidades

- Inicialização do Min Heap;
- Verificação de heap vazio ou cheio;
- Inserção de elementos;
- Consulta do menor elemento;
- Remoção do menor elemento;
- Exibição dos elementos armazenados;
- Menu para as operações.

## Estrutura

```text
TB_Extra3/
│
├── src/
│   ├── main.c
│   ├── heap.c
│   └── heap.h
│
├── .gitignore
├── Makefile
└── README.md
```

## Ferramentas

- Linguagem C
- GCC (compilador)
- GNU Make
- Git e GitHub

## Como executar

### 1. Compilação

Na pasta principal do projeto, execute:

**Windows:**

```bash
gcc -Wall -Wextra -std=c11 -Isrc src/main.c src/heap.c -o min_heap.exe
```

**Linux:**

```bash
gcc -Wall -Wextra -std=c11 -Isrc src/main.c src/heap.c -o min_heap
```

### 2. Executar

**Windows:**

```powershell
.\min_heap.exe
```

**Linux:**

```bash
./min_heap
```

### 3. Com Makefile

No Windows, abra o terminal MSYS2 UCRT64 na pasta principal do projeto. No Linux, só usar o terminal.

```bash
make
```

Compila o projeto.

```bash
make run
```

Compila e executa o programa.

```bash
make clean
```

Remove os arquivos executáveis gerados.

## Operações disponíveis

Executando o programa, será apresentado um menu com as seguintes opções:

1. Inserir elemento;
2. Consultar menor elemento;
3. Remover menor elemento;
4. Exibir Min Heap;
0. Sair.
