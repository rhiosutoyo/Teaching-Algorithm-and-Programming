#include <stdio.h>

int main() {
    // 1. Load Current Score
    int score;
    printf("Current score: %d\n\n", score);

    // 2. Enter New Score
    printf("Enter new score: ");
    scanf("%d", &score);
    printf("\nNew score is %d\n", score);

    return 0;
}