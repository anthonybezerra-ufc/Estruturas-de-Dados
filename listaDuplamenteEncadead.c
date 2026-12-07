#include <stdio.h>
#include <stdlib.h>

typedef struct no {
    struct no *prox;
    int dado;
    struct no *anterior;
}No;

typedef struct lista{
    No *inicio;
    No *fim;
    int tamanho;
}Lista;

Lista* criarLista(){
    Lista *l = (Lista*) malloc(sizeof(Lista));

    if (l!= NULL){
        l->inicio = NULL;
        l->fim = NULL;
        l->tamanho = 0;
        return l;
    }
    else{
        printf("Erro ao alocar memoria\n");
        exit(EXIT_FAILURE);
    }
}

void inserirInicio(Lista *l, int valor){
    if (l!= NULL){ // se tiver lista segue o baile
        
        No *no = (No*) malloc(sizeof(No)); // aloca o no
        if (no != NULL){ // se tiver alocado seggue baile

            no->dado = valor; // o dado do nó eh igual o valor q passei
            no->anterior = NULL; // por ele ser o primeiro o anterior eh nulo
            no->prox = l->inicio; // o novo no aponta pro antigo primeiro no

            if (l->inicio == NULL){ 
                l->fim = no;
                // se a lista tiver vazia o inicio e o fim apontam pro unico no
            }
            else{
                l->inicio->anterior = no; 
                // o anterior do antigo primeiro nó vai apontar pro novo nó
            }               
            l->inicio = no; // o inicio da nossa lista aponta pro nosso no 
            l->tamanho++; // a lista aumenta mais um tamamno
        }
        else{
        printf("Erro ao alocar memoria\n");
        exit(EXIT_FAILURE);
        }
    }
    else{
        printf("Lista Vazia\n");
        exit(EXIT_FAILURE);
    }    
}

void exibirListaFrenteTras(Lista *l){

    if (l!=NULL){
        No *auxiliar = l->inicio;

        while (auxiliar->prox != NULL){
            printf(" %d ", auxiliar->dado);
            auxiliar = auxiliar->prox;
        }       
    }
    else{
        printf("Lista Vazia\n");
        exit(EXIT_FAILURE); 
    }
    
}

void removerElemento(Lista *l, int valor){
    if (l!= NULL){ // se tiver lista segue o baile
    
        if (l->inicio == NULL){
            printf("Lista vazia");
        }
        else{
            No *auxiliar = l->inicio;

            while (auxiliar!= NULL && auxiliar->dado != valor){
               auxiliar = auxiliar->prox;
            }
            if (auxiliar == NULL){
               printf("Elemento nao encontrado garai");
               return;
            }
            if (auxiliar == l->inicio){ 
                l->inicio == auxiliar->prox;
                // se o nó a ser removido ele for o primeiro
            }
            else{
                auxiliar->anterior->prox = auxiliar->prox;
                // se nao, o aterior do atual aponta pro proximo do atual
                
            }
            if (auxiliar == l->fim){
                l->fim = auxiliar->anterior;
                // se o no q eu quero remover for o ultimo estiver no fim
                // o fim da lista apontara pro anterior do atual
            }
            else{
                auxiliar->prox->anterior = auxiliar->anterior;
                // se nao, o anterior do proximo do atual vai apontar pro
                // anterior do atual
            }
            
            frea(auxiliar);
            l->tamanho--;
        }
    }
    else{
        printf("Lista nao criada\n");
        exit(EXIT_FAILURE);
    } 
}

int main(){

    int resposta = 1;

    while (resposta!=0){

        printf("Escolha uma opcao:\n");
        printf("1 - Inserir no inicio\n");
        printf("2 - Inserir no final\n");
        printf("3 - Inserir no meio\n");
        printf("4 - Remover elemento\n");
        printf("5 - Mostrar lista\n");
        printf("0 - Encerrar programa\n");
        scanf("%d", &resposta);

        switch (resposta)
        {
        case 1:
            
            break;

         case 2:
            
            break;

         case 3:
            
            break;

         case 4:
            
            break;

         case 5:
            
            break;

        default:
            break;
        }

    }   
}