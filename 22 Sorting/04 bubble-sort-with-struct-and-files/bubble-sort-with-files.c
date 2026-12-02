#include <stdio.h>

#define MAX_PLAYERS 15
// #define MAX_PLAYERS 50

struct PlayerRecord {
    char name[20];
    int score;     
    double gold;
};

int loadPlayersFromCSV(const char *filename, struct PlayerRecord arr[], int maxRecords) {
    FILE *file = fopen(filename, "r");

    // check if there is an error
    if (file == NULL) {
        perror("Error opening file");
        return 0;
    }

    // Discard remaining characters on the first line
    fscanf(file, "%*[^\n]\n");  // name,score,gold
    
    int count = 0;      // to count the total data / rows

    // 0 = not end of file
    while(feof(file) == 0){
        fscanf(file,"%[^,],%d,%lf\n",arr[count].name, &arr[count].score, &arr[count].gold);
        count++;
    }
    fclose(file);
    return count;
}

void printArray(struct PlayerRecord arr[], int n) {
    printf("[\n");
    for (int i = 0; i < n; i++) {
        printf("  {name: %-15s, score: %4d, gold: %6.2f}", arr[i].name, arr[i].score, arr[i].gold);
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
    const char *filename = "players.csv";
    // const char *filename = "players0.csv";
    // const char *filename = "players50.csv";
    
    struct PlayerRecord players[MAX_PLAYERS];

    int n = loadPlayersFromCSV(filename, players, MAX_PLAYERS);
    if (n == 0) {
        printf("No records loaded from %s.\n", filename);
        return 1;
    }

    printf("Loaded %d records from %s.\n\n", n, filename);
    printf("Before sorting:\n");
    printArray(players, n);

    bubbleSort(players, n);

    printf("\nAfter sorting (by score desc, then gold desc):\n");
    printArray(players, n);

    return 0;
}