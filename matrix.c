#include<stdio.h>

int main() 
{    int rows, col;
printf("Enter the numbers of rows and columns :\n");
scanf("%d%d",&rows,&col);
     int matrix[rows][col];


     printf("Enter the value of matrix:\n");
     for (int i = 0; i < rows; i++)
        for (int j = 0; j < col; j++)
       scanf("%d", &matrix[i][j]);

     printf("\nThe value of the matrix is:\n");
     for (int i = 0; i < rows; i++) 

    {
        for (int j = 0; j < col; j++)
            printf("%d ", matrix[i][j]);
        printf("\n");
    }

    return 0;
}