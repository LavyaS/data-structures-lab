#include<stdio.h>
int main()
{
    int m, n, ch;

    printf("Enter the number of rows: ");
    scanf("%d", &m);

    printf("Enter the number of columns: ");
    scanf("%d", &n);

    int X[m][n], Y[m][n], Z[m][n];

    // Input Matrix 1
    printf("\nEnter the elements of Matrix 1:\n");
    for(int i=0; i<m; i++)
    {
        for(int j=0; j<n; j++)
        {
            printf("Element (%d,%d): ", i+1, j+1);
            scanf("%d", &X[i][j]);
        }
    }

    // Input Matrix 2
    printf("\nEnter the elements of Matrix 2:\n");
    for(int i=0; i<m; i++)
    {
        for(int j=0; j<n; j++)
        {
            printf("Element (%d,%d): ", i+1, j+1);
            scanf("%d", &Y[i][j]);
        }
    }

    // Menu
    printf("\n----- MATRIX OPERATIONS -----\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication (Element-wise)\n");
    printf("4. Transpose of Matrix 1\n");
    printf("Enter your choice: ");
    scanf("%d", &ch);

    switch(ch)
    {
        case 1:
            printf("\nAddition of Matrix:\n");
            for(int i=0; i<m; i++)
            {
                for(int j=0; j<n; j++)
                {
                    Z[i][j] = X[i][j] + Y[i][j];
                    printf("%d ", Z[i][j]);
                }
                printf("\n");
            }
            break;

        case 2:
            printf("\nSubtraction of Matrix:\n");
            for(int i=0; i<m; i++)
            {
                for(int j=0; j<n; j++)
                {
                    Z[i][j] = X[i][j] - Y[i][j];
                    printf("%d ", Z[i][j]);
                }
                printf("\n");
            }
            break;

        case 3:
            printf("\nElement-wise Multiplication:\n");
            for(int i=0; i<m; i++)
            {
                for(int j=0; j<n; j++)
                {
                    Z[i][j] = X[i][j] * Y[i][j];
                    printf("%d ", Z[i][j]);
                }
                printf("\n");
            }
            break;

        case 4:
            printf("\nOriginal Matrix (Matrix 1):\n");
            for(int i=0; i<m; i++)
            {
                for(int j=0; j<n; j++)
                {
                    printf("%d ", X[i][j]);
                }
                printf("\n");
            }

            printf("\nTranspose of Matrix 1:\n");
            for(int i=0; i<n; i++)
            {
                for(int j=0; j<m; j++)
                {
                    printf("%d ", X[j][i]);
                }
                printf("\n");
            }
            break;

        default:
            printf("\nInvalid Choice!\n");
    }

    return 0;
}

/*
Input Matrix (2 x 3):
1 2 3
4 5 6
Output (3 x 2):
1 4
2 5
3 6
*/
