#include <stdio.h>
#include <stdlib.h>

typedef struct prato {
    int codigo;
    struct prato *proximo;
}Prato;

typedef struct pilha{
    struct prato *topo;
    int tamanho;
}Pilha;

Pilha* criar_pilha(){
    Pilha *p = (Pilha*) malloc(sizeof(Pilha));
    p->topo = NULL;
    p->tamanho = 0;
    return p;
};

void push(Pilha *p, int codigo){

    Prato *prato = (Prato*) malloc(sizeof(Prato));

    prato->codigo = codigo;
    prato->proximo = p->topo;
    p->topo = prato;
    p->tamanho++;
};

int pop(Pilha *p){

    if (p->topo == NULL){
        printf("Pilha vazia");
        return -1; 
    }
    else{
        Prato *removido = p->topo;
        int valor = removido->codigo;
        p->topo = p->topo->proximo;
        p->tamanho--;
        free(removido);
        return valor;
    }    
};

int peek(Pilha *p){
    if (p == NULL){
        printf("Pilha vazia");
        return 0; 
    }
    else{
        printf("%d removido\n", p->topo->codigo);
        return 0;
    }
};

void imprimir_pilha(Pilha *p){
    Prato *aux = p->topo;
    while (aux !=NULL){
        printf("Codigo: %d\n", aux->codigo);
        aux = aux->proximo;
    }    
};

void destruir_pilha(Pilha *p){
    Prato *aux;

    while (aux!=NULL){
        aux = p->topo;
        p->topo = p->topo->proximo;
        free(aux);
    }
    free(p);
    printf("Pilha destruida");
};

