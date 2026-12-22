
#include <stdio.h>
#include <stdlib.h>

int main() {
    int *arr, n = 5, i;

    printf("Initial size of array = %d\n", n);

    arr = (int*)malloc(n * sizeof(int));

    if (arr == NULL) {
        printf("Memory not allocated");
        exit(1);
    }
    else {
        printf("Memory is allocated using malloc\n");

        for (i = 0; i < n; i++) {
            arr[i] = i + 1;
        }

        printf("Elements are: ");
        for (i = 0; i < n; i++) {
            printf("%d ", arr[i]);
        }
    }

    // Increasing array size using realloc
    int newsize = 10;

    int *temp = realloc(arr, newsize * sizeof(int));

    if (temp == NULL) {
        printf("\nMemory reallocation failed");
        free(arr);
        return 1;
    }

    arr = temp;

    printf("\n\nMemory reallocated successfully!");

    // Adding new elements
    for (i = n; i < newsize; i++) {
        arr[i] = i + 1;
    }

    printf("\nElements after realloc: ");
    for (i = 0; i < newsize; i++) {
        printf("%d ", arr[i]);
    }

    free(arr);

    return 0;
}
