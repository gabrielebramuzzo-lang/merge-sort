#include <stdio.h>
#include <string.h> // Necessario per usare strlen()

// Funzione per fondere due sotto-array ordinati
void merge(char arr[], int sinistra, int centro, int destra) {
    int i, j, k;
    int n1 = centro - sinistra + 1;
    int n2 = destra - centro;

    // Array temporanei per le due metà
    char L[n1], R[n2];

    // Copia i dati negli array temporanei L[] e R[]
    for (i = 0; i < n1; i++)
        L[i] = arr[sinistra + i];
    for (j = 0; j < n2; j++)
        R[j] = arr[centro + 1 + j];

    // Unisce gli array temporanei di nuovo in arr[sinistra..destra]
    i = 0; // Indice iniziale del primo sotto-array
    j = 0; // Indice iniziale del secondo sotto-array
    k = sinistra; // Indice iniziale del sotto-array fuso

    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {
            arr[k] = L[i];
            i++;
        } else {
            arr[k] = R[j];
            j++;
        }
        k++;
    }

    // Copia eventuali elementi rimanenti di L[]
    while (i < n1) {
        arr[k] = L[i];
        i++;
        k++;
    }

    // Copia eventuali elementi rimanenti di R[]
    while (j < n2) {
        arr[k] = R[j];
        j++;
        k++;
    }
}

// Funzione principale del Merge Sort (ricorsiva)
void mergeSort(char arr[], int sinistra, int destra) {
    if (sinistra < destra) {
        // Trova il punto medio evitando overflow
        int centro = sinistra + (destra - sinistra) / 2;

        // Ordina la prima e la seconda metà
        mergeSort(arr, sinistra, centro);
        mergeSort(arr, centro + 1, destra);

        // Unisce le due metà ordinate
        merge(arr, sinistra, centro, destra);
    }
}

int main() {
    char arr[100];
    
    printf("Scrivi il tuo array di lettere: \n");
    scanf("%99s", arr); // %99s evita buffer overflow lasciando spazio per '\0'
    
    printf("Hai inserito: %s\n", arr);
    
    // Calcoliamo quanti caratteri sono stati effettivamente inseriti
    int lunghezza = strlen(arr);
    
    // Chiamiamo il mergeSort dall'indice 0 all'ultimo carattere valido
    mergeSort(arr, 0, lunghezza - 1);
    
    printf("Array ordinato: %s\n", arr);
    
    return 0;
}
