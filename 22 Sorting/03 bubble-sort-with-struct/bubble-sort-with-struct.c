#include <stdio.h>
#include <string.h>

struct PlayerRecord {
    char name[20];   
    int score;       
    double gold;     
};

void printArray(struct PlayerRecord arr[], int n) {
    printf("[\n");
    for (int i = 0; i < n; i++) {
        printf("  {name: \"%s\", score: %4d, gold: %.2f}", arr[i].name, arr[i].score, arr[i].gold);
        if (i < n - 1) {
            printf(",");
        }
        printf("\n");
    }
    printf("]\n");
}

void bubbleSort(struct PlayerRecord arr[], int n) {
    // Outer loop: controls the number of passes (n - 1 passes)
    for (int i = 0; i < n - 1; i++) {
        // Inner loop: compares adjacent unsorted elements
        // Elements from index (n - i) to (n - 1) are already in final position
        for (int j = 0; j < n - 1 - i; j++) {
            int shouldSwap = 0;

            if (arr[j].score < arr[j + 1].score) {
                shouldSwap = 1;
            } else if (arr[j].score == arr[j + 1].score && arr[j].gold < arr[j + 1].gold) {
                shouldSwap = 1;
            }

            if (shouldSwap) {
                struct PlayerRecord temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    int n = 6;
    struct PlayerRecord players[] = {
        {"THOR", 1500, 249.30},
        {"VALK", 2200, 180.00},
        {"ZARA", 1500, 410.75},
        {"LIAM", 950, 600.00},
        {"NOAH", 2200, 320.25},
        {"EMMA", 1500, 250.50}
    };

    printf("Before sorting:\n");
    printArray(players, n);

    bubbleSort(players, n);

    printf("\nAfter sorting (by score desc, then gold desc):\n");
    printArray(players, n);

    return 0;
}