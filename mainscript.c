/*
trova il punto medio dell'array
lo divide in 2 parti (dx & sx)
ripete finche non rimangono tanti array con un solo elemento
*/

#define _CRT_SECURE_NO_WARNINGS
#define N 50
#include <stdio.h>

void mergeSort(int v[], int inizio, int fine) {
    if (inizio < fine) {
        int meta = (inizio + fine) / 2;



    }
}

int main() {
    int array[N];
    int n;

    printf("Quanti numeri vuoi al massimo? ");
    scanf("%d", &n);

    if (n <= 0 || n > N) {
        printf("Numero non valido.");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("Inserisci il numero che vuoi alla posizione %d: ", i + 1);
        scanf("%d", &array[i]);
    }

    mergeSort(array, 0, n - 1);

    printf("\nArray ordinato:\n");
    for (int i = 0; i < n; i++) {
        printf("%d", array[i]);
    }
    printf("\n");

    return 0;
}
