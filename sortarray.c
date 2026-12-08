#include <stdio.h>

void main()
{
    int i, j, n, temp, numbers[30];

    printf("Enter the value of n:");
    scanf("%d", &n);

    printf("Enter the numbers:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &numbers[i]);
    }

    for(i = 0; i < n; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(numbers[i] > numbers[j])
            {
                temp = numbers[i];
                numbers[i] = numbers[j];
                numbers[j] = temp;
            }
        }
    }

    printf("The numbers arranged in ascending order are:\n");

    for(i = 0; i < n; i++)
    {
        printf("%d\n", numbers[i]);
    }
}