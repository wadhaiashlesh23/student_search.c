#include <stdio.h>

int main(void) {
    int roll[5];
    int search;
    int found = 0;
    int i;

    printf("Enter the Roll Numbers of 5 students:\n");
    for (i = 0; i < 5; i++) {
        if (scanf("%d", &roll[i]) != 1) {
            printf("Invalid input. Must be an integer.\n");
            return 1;
        }
    }

    printf("Entered Roll Numbers of 5 students are:\n");
    for (i = 0; i < 5; i++) {
        printf("%d\n", roll[i]);
    }

    printf("Enter a Roll Number to Search:\n");
    if (scanf("%d", &search) != 1) {
        printf("Invalid search input. Must be an integer.\n");
        return 1;
    }

    for (i = 0; i < 5; i++) {
        if (roll[i] == search) {
            printf("Found at position %d (index %d)\n", i + 1, i);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Not Found\n");
    }

    return 0;
}