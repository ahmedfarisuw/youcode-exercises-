#include <stdio.h>

void sw1ap(int arr[], int i, int j) {
    int temp = arr[i];
    arr[i] = arr[j];
    arr[j] = temp;
}

int partition(int arr[], int low, int high) {
    int pivot = arr[high]; // choisir le dernier élément comme pivot
    int i = low - 1;

    for (int j = low; j < high; j++) {
        if (arr[j] < pivot) {
            i++;
            swap(arr, i, j);
        }
    }
    swap(arr, i + 1, high);
    return (i + 1);
}

void quickSort(int arr[], int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);

        // récursivement trier à gauche et à droite
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

int main() {
    int arr[] = {64, 25, 12, 22, 11, 81, 64, 15, 48, 50};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Tableau avant tri : ");
    printArray(arr, n);

    quickSort(arr, 0, n - 1);

    printf("Tableau après tri rapide : ");
    printArray(arr, n);

    return 0;
}