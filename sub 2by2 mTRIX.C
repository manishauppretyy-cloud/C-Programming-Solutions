#include <stdio.h>

int main() 
{
    int matrix1[2][2], matrix2[2][2], diff[2][2];

    
    printf("Enter the first elements of the matrix:\n");
    for (int i = 0; i < 2; i++) 
    {
        for (int j = 0; j < 2; j++) 
        {
            scanf("%d", &matrix1[i][j]);
        }
    }

    
    printf("Enter the second elements of the matrix:\n");
    for (int i = 0; i < 2; i++) 
    {
        for (int j = 0; j < 2; j++) 
        {
            scanf("%d", &matrix2[i][j]);
        }
    }


    for (int i = 0; i < 2; i++) 
    {
        for (int j = 0; j < 2; j++) 
        {
            diff[i][j] = matrix1[i][j] - matrix2[i][j];
        }
    }


    printf("Result Matrix:\n");
    for (int i = 0; i < 2; i++) 
    {
        for (int j = 0; j < 2; j++) 
        {
            printf("%d ", diff[i][j]);
        }
        printf("\n");
    }

    return 0;
}