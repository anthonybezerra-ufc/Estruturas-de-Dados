#include <stdio.h>
#include <stdlib.h>

typedef struct no {
    int chave;
    struct no *esq;
    struct no *dir;
} No;

typedef struct arv {
    No* raiz;
} Arv;

Arv* criar_arv() {
    Arv* arv = (Arv*)malloc(sizeof(Arv));
    if (arv != NULL) {
        arv->raiz = NULL;
    }
    return arv;
}


int buscar(No* no, int chave) {
    if (no == NULL)
        return 0;
    if (no->chave == chave)
        return 1;
    if (chave < no->chave)
        return buscar(no->esq, chave);
    else {
        return buscar(no->dir, chave);
    }
}

No* inserir(No *raiz, int chave) {
    if (raiz == NULL) {
        No *no = (No *) malloc(sizeof(No));
        if (no != NULL) {
            no->chave = chave;
            no->esq = NULL;
            no->dir = NULL;
            return no;
        }
        return NULL;
    }

    if (chave < raiz->chave)
        raiz->esq = inserir(raiz->esq, chave);
    else if (chave > raiz->chave)
        raiz->dir = inserir(raiz->dir, chave);

    return raiz;
}

No *menor_valor(No *raiz) {
    while (raiz->esq != NULL)
        raiz = raiz->esq;
    return raiz;
}

No* remover(No *raiz, int chave) {
    if (raiz == NULL)
        return NULL;

    if (chave < raiz->chave) {
        raiz->esq = remover(raiz->esq, chave);
    } else if (chave > raiz->chave) {
        raiz->dir = remover(raiz->dir, chave);
    } else {
        
        if (raiz->esq == NULL && raiz->dir == NULL) {
            free(raiz);
            return NULL;
        }
        
        else if (raiz->esq == NULL) {
            No *temp = raiz->dir;
            free(raiz);
            return temp;
        } else if (raiz->dir == NULL) {
            No *temp = raiz->esq;
            free(raiz);
            return temp;
        }
        
        else {
            No *sucessor = menor_valor(raiz->dir);
            raiz->chave = sucessor->chave;
            raiz->dir = remover(raiz->dir, sucessor->chave);
        }
    }
    return raiz;
}

void em_ordem(No *raiz) {
    if (raiz != NULL) {
        em_ordem(raiz->esq);
        printf("%d ", raiz->chave);
        em_ordem(raiz->dir);
    }
}

int main() {
    Arv *arv = criar_arv();
    No *raiz = arv->raiz;


    raiz = inserir(raiz, 50);
    raiz = inserir(raiz, 30);
    raiz = inserir(raiz, 70);
    raiz = inserir(raiz, 20);
    raiz = inserir(raiz, 40);
    raiz = inserir(raiz, 60);
    raiz = inserir(raiz, 80);

    printf("Arvore em-ordem: ");
    em_ordem(raiz);
    printf("\n");

    raiz = remover(raiz, 30);

    printf("Arvore apos remover 30: ");
    em_ordem(raiz);
    printf("\n");

    arv->raiz = raiz;
    return 0;
}