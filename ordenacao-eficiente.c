#include <stdio.h>

#include <stdlib.h>

#define tamanho 10

void quicksort(int num[], int left, int right) {
    int i = left, j = right;
    int x = num[(left + right) / 2];
    int aux; 

    do {
        while (num[i] < x && i < right)
            i++;
        while (x < num[j] && j > left)
            j--;
        if (i <= j) {
            aux = num[i];
            num[i] = num[j];
            num[j] = aux;
            i++;
            j--;
        }
    } while (i <= j);

    if (left < j)
        quicksort(num, left, j);
    if (i < right)
        quicksort(num, i, right);
}

void intercalar(int v[], int aux[], int inicio, int meio, int fim) {
    int i = inicio;
    int j = meio + 1;
    int k = inicio;

    while (i <= meio && j <= fim) {
        if (v[i] <= v[j]) {
            aux[k++] = v[i++];
        } else {
            aux[k++] = v[j++];
        }
    }

    while (i <= meio) {
        aux[k++] = v[i++];
    }

    while (j <= fim) {
        aux[k++] = v[j++];
    }

    for (int p = inicio; p <= fim; p++) {
        v[p] = aux[p];
    }
}

void mergeSort(int v[], int aux[], int inicio, int fim) {
    if (inicio >= fim) {
        return;
    }

    int meio = inicio + (fim - inicio) / 2;

    mergeSort(v, aux, inicio, meio);
    mergeSort(v, aux, meio + 1, fim);

    intercalar(v, aux, inicio, meio, fim);
}

int main() {
    int arr1[tamanho] = {9, 0, 3, 4, 5, 7, 1, 2, 8, 6};
    int arr2[tamanho] = {9, 0, 3, 4, 5, 7, 1, 2, 8, 6};
    int aux[tamanho];

    
    mergeSort(arr1, aux, 0, tamanho - 1);

    printf("Array Ordenado (Merge Sort):\n");
    for (int i = 0; i < tamanho; i++) { 
        printf("%d ", arr1[i]);
    }
    printf("\n");

    quicksort(arr2, 0, tamanho - 1);

    printf("Array Ordenado (QuickSort):\n");
    for (int i = 0; i < tamanho; i++) {
        printf("%d ", arr2[i]);
    }
    printf("\n");

    return 0;
}