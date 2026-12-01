#include <stdio.h>

// New Name      : RIO
// New High Score: 89

struct Player{
    int score;
    char name[100];
    double gold;    
    char gender; // M/F
};

void printPlayer(struct Player p){
    printf("Player: %s\nScore:%d\nGold:%.2lf", p.name, p.score, p.gold);
}

int main() {
    FILE *fp;
    struct Player p;
    struct Player newP;

    // 1. Load the previous score (if the file exists)
    fp = fopen("score.txt", "r");
    if (fp != NULL) {
        fscanf(fp, "%d,%[^,],%lf", &p.score, p.name, &p.gold);
        fclose(fp);
    }
    printf("Current score: %d\n", p.score);
    printf("Current top player: %s\n", p.name);
    printf("Current gold: %.2lf\n", p.gold);

    // 2. Ask for a new score
    printf("Enter new score: ");
    scanf("%d", &p.score);

    // 3. Ask for a new name
    printf("Enter new name: ");
    scanf("%s", p.name);

    printf("Enter new gold: ");
    scanf("%lf", &p.gold);

    // 4. Save
    fp = fopen("score.txt", "w");
    if (fp == NULL) {
        printf("Error: cannot open file.\n");
        return 1;
    }
    fprintf(fp, "%d,%s,%.2lf", p.score, p.name, p.gold);

    newP = p;
    printPlayer(newP);

    fclose(fp);

    return 0;
}