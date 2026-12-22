#define _CRT_SECURE_NO_WARNINGS
#define N 100
#include <stdio.h>

void merge(int v[], int inizio, int meta, int fine) {
    int temp[N];
    int i = inizio;
    int j = meta + 1;
    int k = inizio;

    while (i <= meta && j <= fine) {
        if (v[i] <= v[j]) {
            temp[k] = v[i];
            i++;
        }
        else {
            temp[k] = v[j];
            j++;
        }
        k++;
    }

    while (i <= meta) {
        temp[k] = v[i];
        i++;
        k++;
    }

    while (j <= fine) {
        temp[k] = v[j];
        j++;
        k++;
    }

    for (int x = inizio; x <= fine; x++) {
        v[x] = temp[x];
    }
}

void mergeSort(int v[], int inizio, int fine) {
    if (inizio < fine) {
        int meta = (inizio + fine) / 2;

        mergeSort(v, inizio, meta);
        mergeSort(v, meta + 1, fine);
        merge(v, inizio, meta, fine);
    }
}

int main() {
    int array[N];
    int n;

    printf("Quanti numeri vuoi inserire (massimo %d)? ", N);
    scanf("%d", &n);
    printf("\n");

    if (n <= 0 || n > N) {
        printf("Numero non valido.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("Inserisci il numero alla posizione %d: ", i + 1);
        scanf("%d", &array[i]);
    }

    mergeSort(array, 0, n - 1);

    printf("\nArray ordinato:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");

    return 0;
}
