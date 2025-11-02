#include <stdio.h>

int main() {
    int scores[100], n, i, found = 0;


    printf("Enter number of scores: ");
    scanf("%d", &n);

    printf("Enter the scores:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &scores[i]);
    }

    for (i = 0; i < n; i++) {
        if (scores[i] == 99) {
            printf("The first occurrence of score 99 is at position %d.\n", i + 1);
            found = 1;
            break;
        }
    }

    if (found == 0) {
        printf("Score 99 not found in the list.\n");
    }

    return 0;
}
