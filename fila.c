#include <stdio.h>
#include <stdlib.h>
#include "fila.h"


typedef struct veiculo{
    int codigo;
    Veiculo *proximo;
}Veiculo;

typedef struct fila{
    Veiculo *inicio;
    Veiculo *fim;
    int tamanho;
}Fila;

Fila *criar_fila(){
    Fila *f = (Fila*) malloc(sizeof(Fila));

    if (f != NULL){
        f->fim = NULL;
        f->inicio = NULL;
        f->tamanho = 0;
        return f;
    }
    else{
        printf("memoria nao alocada");
        return;
    }   
};

void enfielirar(Fila *f, int codigo){
    if (f == NULL){
        printf("Fila nao existente");
        return 0;
    }
    else{
        Veiculo *novo = (Veiculo*) malloc(sizeof(Veiculo));

        novo->codigo = codigo;
        novo->proximo =  NULL;

        if (f->inicio != NULL){
            f->fim->proximo = novo;
        }
        else{
            f->inicio = novo;
        }
        f->tamanho++;
        f->fim = novo;
    }  
};

int desenfileirar(Fila *f){

    if (f->inicio == NULL){
        printf("Fila vazia\n");
        return -1;
    }
    
    Veiculo *aux = f->inicio;
    int valor_removido = aux->codigo;
    f->inicio = aux->proximo;

    if (f->inicio == NULL){
        f->fim = NULL;
    }
    free(aux);

    return valor_removido;
};

int peek(Fila *f){
    if (f->inicio == NULL){
        printf("Fila vazia\n");
        return -1;
    }

    return f->inicio->codigo;
};

void imprimir_fila(Fila *f){

    if (f->inicio == NULL){
        printf("Fila vazia\n");
        return;
    }

    Veiculo *aux = f->inicio;

    printf("Lista: \n");
    while (aux!=NULL){
        printf("%d ", aux->codigo);
        aux = aux->proximo;
    }
    
};

void destruir_fila(Fila *f){

    if (f->inicio == NULL){
        printf("Fila vazia");
        return -1;
    }

    Veiculo *aux;

    while (aux!=NULL){
        aux = f->inicio;
        f->inicio = f->inicio->proximo;
        free(aux);
    }   
};