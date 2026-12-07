#include <stdio.h>
#include <stdlib.h>

    typedef struct no {
        int dado;
        struct no *proximo;
    }No;

    typedef struct lista{
        No *inicio;
        int tamanho;
    }Lista;

    Lista *criarL(){

        Lista *l = (Lista*) malloc(sizeof(Lista));

        if (l != NULL){
           l->inicio = NULL;
           l->tamanho = 0;
        }
        else {
            printf("Erro, memoria nao alocada");
        }

        return l;
    }

    void inserirInicio(Lista *l, int num){

        No *no = (No*) malloc(sizeof(No));

        if (no != NULL){
            no->dado = num;
            no->proximo = l->inicio;
            l->inicio = no;
            l->tamanho++;
        }
        else {
            printf("Erro, memoria nao alocada");
        }
        return;
    }

    void printLista(Lista *l){
        No *ptr = l->inicio;

        if (ptr != NULL){
            while (ptr != NULL){
                printf("%d ", ptr->dado);
                ptr = ptr->proximo;
            }
            
        }
        else {
            printf("A lista esta vazia\n");
        }
        printf("\n");
    }

    void removerElemento(Lista *l, int num){

        if (l == NULL || l->inicio == NULL){
            printf("Lista vazia\n");
            return;
        }
        No *anterior = NULL, *atual = l->inicio;
            while (atual != NULL && atual->dado != num){
                anterior = atual;
                atual = atual->proximo;
            }
            
        if (atual == NULL){
            printf("Elemento %d nao encontrado\n", num);
            return;
        }

        else{
            if (anterior == NULL){
                l->inicio = atual->proximo;                
            }
            else{
                anterior->proximo = atual->proximo;
            }
        }
        free(atual);
        l->tamanho--;
        return;
    }

    int main(){

        Lista *list = criarL();
        inserirInicio(list, 9);
        inserirInicio(list, 6);
        inserirInicio(list, 3);
        printLista(list);

        removerElemento(list, 3);
        removerElemento(list, 6);
        removerElemento(list, 7);

        printLista(list);

        removerElemento(list, 9);
    }