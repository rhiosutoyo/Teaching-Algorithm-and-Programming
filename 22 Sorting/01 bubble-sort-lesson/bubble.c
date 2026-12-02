#include <stdio.h>

void printArray(int arr[], int n) {
    printf("[");
    for (int i = 0; i < n; i++) {
        printf("%d", arr[i]);
        if (i < n - 1) {
            printf(", ");
        }
    }
    printf("]");
}

void bubbleSortTrace(int arr[], int n) {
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
            printf("  Compare arr[%d]=%d and arr[%d]=%d -> ", j, arr[j], j + 1, arr[j + 1]);

            if (arr[j] > arr[j + 1]) {
                // Swap adjacent elements
                int temp = arr[j];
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

void bubbleSort(int arr[], int n){
    // Outer loop: controls the number of passes (n - 1 passes)
    for(int i=0 ; i<n-1 ; i++){
        // Inner loop: compares adjacent unsorted elements
        // Elements from index (n - i) to (n - 1) are already in final position
        for(int j=0 ; j<n-1-i ; j++){
            if(arr[j]>arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
    printf("\n");
}

int main() {
    int n = 6;
    int arr[] = {45, 12, 88, 23, 9, 54};
    // int arr[] = {10, 20, 30, 40, 50, 60};
    // int arr[] = {60, 50, 40, 30, 20, 10};

    printArray(arr,n);
    bubbleSort(arr,n);
    printArray(arr,n);

    // bubbleSortTrace(arr, n);

    return 0;
}