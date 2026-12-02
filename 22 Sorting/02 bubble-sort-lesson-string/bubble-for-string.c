#include <stdio.h>
#include <string.h>

void printArray(char *arr[], int n) {
    printf("[");
    for (int i = 0; i < n; i++) {
        printf("\"%s\"", arr[i]);
        if (i < n - 1) {
            printf(", ");
        }
    }
    printf("]");
}

void bubbleSortTrace(char *arr[], int n) {
    int comparisons = 0;
    int swaps = 0;

    printf("Initial Array: ");
    printArray(arr, n);
    printf("\n--------------------------------------------------\n");

    // Outer loop: controls the number of passes (n - 1 passes)
    for (int i = 0; i < n - 1; i++) {
        printf("Pass %d:\n", i + 1);

        // Inner loop: compares adjacent unsorted elements
        // Elements from index (n - i) to (n - 1) are already in final position
        for (int j = 0; j < n - 1 - i; j++) {
            comparisons++;
            printf("  Compare arr[%d]=\"%s\" and arr[%d]=\"%s\" -> ", j, arr[j], j + 1, arr[j + 1]);

            if (strcmp(arr[j], arr[j + 1]) > 0) {
                // Swap string pointers
                char *temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swaps++;
                printf("SWAP -> ");
                printArray(arr, n);
                printf("\n");
            } else {
                printf("No swap\n");
            }
        }
        printf("End of Pass %d: ", i + 1);
        printArray(arr, n);
        printf(" (Largest unsorted element settled)\n\n");
    }

    printf("--------------------------------------------------\n");
    printf("Sorted Array : ");
    printArray(arr, n);
    printf("\nTotal Size (n)     : %d\n", n);
    printf("Total Comparisons  : %d  [Formula: n*(n-1)/2 = %d]\n", comparisons, n * (n - 1) / 2);
    printf("Total Swaps        : %d\n", swaps);
    printf("==================================================\n\n");
}

void bubbleSort(char *arr[], int n) {
    // Outer loop: controls the number of passes (n - 1 passes)
    for (int i = 0; i < n - 1; i++) {
        // Inner loop: compares adjacent unsorted elements
        // Elements from index (n - i) to (n - 1) are already in final position
        for (int j = 0; j < n - 1 - i; j++) {
            if (strcmp(arr[j], arr[j + 1]) > 0) {
                char *temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    printf("\n");
}

int main() {
    int n = 6;
    char *arr[] = {"Zara", "Liam", "Noah", "Emma", "Aria", "Mia"};
    // char *arr[] = {"Alice", "Bob", "Charlie", "David", "Eve", "Frank"};
    // char *arr[] = {"Zoe", "Yara", "Victor", "Uma", "Tariq", "Sam"};

    printArray(arr, n);
    bubbleSort(arr, n);
    printArray(arr, n);

    // bubbleSortTrace(arr, n);

    return 0;
}