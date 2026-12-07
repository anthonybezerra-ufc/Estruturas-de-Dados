#include <stdio.h>
#include <stdlib.h>
#define x 10

void bubbleSort(int arr[], int n){
    int aux;

    for(int i = 0; i < n-1; i++){

        for(int j = 0; j< n-1-i; j++){

            if(arr[j] > arr[j+1]){
                aux = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = aux;
            }
        }
    }

    printf("Lista dos vetores ordenados:\n");

    for(int i = 0; i < n ; i++){
        printf("%d ", arr[i]);
    
    }
}

void insertion(int arr[], int n){

    int chave, j, i;

    for(i = 1; i < n; i++){

        chave = arr[i];
        j = i - 1;

        while(j >= 0 && arr[j] > chave){
            arr[j+1] = arr[j];
            j = j -1;
        }
        arr[j+1] = chave;
    }

    printf("lista ordenada:\n");
    for(i=0; i < n; i++){
        printf("%d ", arr[i]);
    }
}

void selectionSort(int arr[], int n){
    int minimo, aux;

    for (int i = 0; i < n - 1; i++) {
        minimo = i;

        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minimo]) {
                minimo = j;
            }
        }

        if (minimo != i) {
            aux = arr[i];
            arr[i] = arr[minimo];
            arr[minimo] = aux;
        }
    }

    printf("Lista ordenada:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main(){

    int arr[] = {1,2,4,0,8,7,9,5,6,3};
    int num = x;
    
}