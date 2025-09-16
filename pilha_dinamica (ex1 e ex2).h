#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

typedef int ELEMENTO;

typedef struct Node
{
    struct Node* proximo;
    ELEMENTO valor;
} Node;

typedef struct Pilha
{
    Node* topo;
} Pilha;

void inicializaPilha(Pilha *p)
{
    p->topo = NULL;
}

bool pilhaVazia(Pilha *p)
{
    if (p->topo == NULL)
    {
        return true;
    }
    return false;
}

ELEMENTO peek(Pilha *p)
{
    return p->topo->valor;
}

void push(Pilha *p, ELEMENTO val)
{
    Node *n = (Node*)malloc(sizeof(Node));

    if (n == NULL)
    {
        return;
    }

    n->valor = val;
    n->proximo = p->topo;
    p->topo = n;
}

ELEMENTO pop(Pilha *p)
{
    if (pilhaVazia(p))
    {
        return 0;
    }

    Node *n = p->topo;
    p->topo = p->topo->proximo;
    ELEMENTO v = n->valor;
    free(n);
    return v;
}

void exibirPilha(Pilha *p)
{
    Node *n = p->topo;

    if (pilhaVazia(p))
    {
        return;
    }

    while (n != NULL)
    {
        printf("%d\n", n->valor);
        n = n->proximo;
    }
}

int size(Pilha* p)
{
    int tam = 0;

    for (Node* i = p->topo; i != NULL; i = i->proximo)
    {
        tam++;
    }

    return tam;
}

/*
EX2

Esta função desaloca a memória alocada dinamicamente pela pilha.
Esse desalocamento programado é importante porque impede que, conforme
um programa cresce e ocupa mais memória,
impede que grandes porções dessa memória seja ocupada por dados que não 
estão mais sendo utilizados.
Caso um programa rode por muito tempo e não tenha sua memória desalocada,
ele pode usar mais memória do que precisa, e eventualmente pode faltar memória
livre.
*/

void excluir_pilha(Pilha *p)
{
    Node* n = p->topo;
    
    while (p->topo != NULL)
    {
        p->topo = p->topo->proximo;
        free(n);
        n = p->topo;
    }
}