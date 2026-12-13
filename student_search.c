
#include <stdio.h>

int main()
{
    int roll[5];
    int search;
    int found = 0;
    int i;

    printf("Enter the Roll Numbers of 5 students:\n");

    for(i = 0; i < 5; i++)
    {
        scanf("%d", &roll[i]);
    }

    printf("\nEntered Roll Numbers are:\n");

    for(i = 0; i < 5; i++)
    {
        printf("%d\n", roll[i]);
    }

    printf("Enter a Roll Number to Search:\n");
    scanf("%d", &search);

    for(i = 0; i < 5; i++)
    {
        if(roll[i] == search)
        {
            printf("Found at position %d (index %d)\n", i + 1, i);
            found = 1;
            break;
        }
    }

    if(found == 0)
    {
        printf("Not Found\n");
    }

    return 0;
}
