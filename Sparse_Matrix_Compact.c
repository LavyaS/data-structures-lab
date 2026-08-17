#include <stdio.h>

void accept_matrix(int a[10][10], int m, int n)
{
    printf("Enter matrix elements:\n");
    for(int i = 0; i < m; i++)
    {
        for(int j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
}

void compact(int sp[10][3], int a[10][10], int m, int n)
{
    int k = 1;

    // Store header information
    sp[0][0] = m;   // Number of rows
    sp[0][1] = n;   // Number of columns

    // Store non-zero elements
    for(int i = 0; i < m; i++)
    {
        for(int j = 0; j < n; j++)
        {
            if(a[i][j] != 0)
            {
                sp[k][0] = i;       // Row index
                sp[k][1] = j;       // Column index
                sp[k][2] = a[i][j]; // Value
                k++;
            }
        }
    }

    // Store total number of non-zero elements
    sp[0][2] = k - 1;
}

void display(int sp[10][3])
{
    printf("\nRow\tCol\tValue\n");
    for(int i = 0; i <= sp[0][2]; i++)
    {
        printf("%d\t%d\t%d\n", sp[i][0], sp[i][1], sp[i][2]);
    }
}

int main()
{
    int a[10][10];
    int sp[10][3];
    int m, n;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &m, &n);

    accept_matrix(a, m, n);

    compact(sp, a, m, n);

    printf("\nCompact (Sparse) Matrix:\n");
    display(sp);

    return 0;
}
