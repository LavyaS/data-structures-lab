/* Code for simple transpose from compact matrix */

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

void compact(int sp[20][3], int a[10][10], int m, int n)
{
    int k = 1;

    sp[0][0] = m;
    sp[0][1] = n;

    for(int i = 0; i < m; i++)
    {
        for(int j = 0; j < n; j++)
        {
            if(a[i][j] != 0)
            {
                sp[k][0] = i;
                sp[k][1] = j;
                sp[k][2] = a[i][j];
                k++;
            }
        }
    }

    sp[0][2] = k - 1;
}

void display(int sp[20][3])
{
    printf("\nRow\tCol\tValue\n");
    for(int i = 0; i <= sp[0][2]; i++)
    {
        printf("%d\t%d\t%d\n", sp[i][0], sp[i][1], sp[i][2]);
    }
}

void transpose(int sp[20][3], int tr[20][3])
{
    int m, n, t;
    int q = 1;

    // Copy header
    m = sp[0][0];
    n = sp[0][1];
    t = sp[0][2];

    // Transpose header
    tr[0][0] = n;
    tr[0][1] = m;
    tr[0][2] = t;

    if(t <= 0)
        return;

    // Simple Transpose
    for(int col = 0; col < n; col++)
    {
        for(int p = 1; p <= t; p++)
        {
            if(sp[p][1] == col)
            {
                tr[q][0] = sp[p][1];
                tr[q][1] = sp[p][0];
                tr[q][2] = sp[p][2];
                q++;
            }
        }
    }
}

int main()
{
    int a[10][10];
    int sp[20][3], tr[20][3];
    int m, n;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &m, &n);

    accept_matrix(a, m, n);

    compact(sp, a, m, n);

    printf("\nSparse Matrix:");
    display(sp);

    transpose(sp, tr);

    printf("\nTranspose of Sparse Matrix:");
    display(tr);

    return 0;
}
