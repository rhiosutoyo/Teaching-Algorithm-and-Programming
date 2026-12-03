#include <stdio.h>

#define MAX_SIZE 100 /* Maximum array capacity supported by the temporary buffer */

/* Prints all n elements of arr on a single line with width 2 for clean alignment */
void printArr(int arr[], int n) {
    for (int idx = 0; idx < n; idx++) {
        printf("%2d ", arr[idx]);
    }
    printf("\n");
}

/* Merges two already-sorted halves: arr[left..mid] and arr[mid+1..right] */
void merge(int arr[], int left, int mid, int right) {
    int temp[MAX_SIZE]; /* Scratch buffer to avoid overwriting arr while merging */
    int i = left;       /* Pointer scanning the left sorted half [left..mid] */
    int j = mid + 1;    /* Pointer scanning the right sorted half [mid+1..right] */
    int k = left;       /* Write pointer into temp starting at index 'left' */

    /* Compare front elements of both halves and copy the smaller one first */
    while (i <= mid && j <= right) {
        if (arr[i] <= arr[j]) { /* '<=' keeps equal left items first (stability) */
            temp[k++] = arr[i++]; /* Write arr[i] to temp[k], then advance both */
        } else {
            temp[k++] = arr[j++]; /* Write arr[j] to temp[k], then advance both */
        }
    }

    /* Copy any remaining elements from the left half if the right half finished first */
    while (i <= mid) {
        temp[k++] = arr[i++];
    }

    /* Copy any remaining elements from the right half if the left half finished first */
    while (j <= right) {
        temp[k++] = arr[j++];
    }

    /* Copy the merged range [left..right] back into the original array */
    for (int idx = left; idx <= right; idx++) {
        arr[idx] = temp[idx];
    }
}

/* Recursively splits arr[left..right] in half, sorts each half, and merges them */
void mergeSort(int arr[], int left, int right) {
    /* Base case: 0 or 1 element in the slice is already sorted */
    if (left >= right) {
        return;
    }

    /* Overflow-safe midpoint formula (equivalent to (left + right) / 2) */
    int mid = left + (right - left) / 2;

    mergeSort(arr, left, mid);      /* Step 1: Recursively sort left half */
    mergeSort(arr, mid + 1, right); /* Step 2: Recursively sort right half */
    merge(arr, left, mid, right);   /* Step 3: Combine both sorted halves */
}

int main() {
    int n = 8;
    int arr[] = {80, 70, 60, 50, 40, 30, 20, 10};

    printArr(arr, n);          /* Show initial unsorted array */
    mergeSort(arr, 0, n - 1);  /* Sort indices 0 through n - 1 */
    printArr(arr, n);          /* Show final sorted array */

    return 0;
}