#include<stdio.h>
#include<conio.h>

void inputMatrix(int row, int col, int mat[row][col]);
void displayMatrix(int row, int col, int mat[row][col]);
void addMatrix(int row, int col, int A[row][col], int B[row][col]);
void multiplyMatrix(int r1, int c1, int A[r1][c1],
                    int r2, int c2, int B[r2][c2]);
void transposeMatrix(int row, int col, int mat[row][col]);

int main()
{
    int r1, c1, r2, c2;

    printf("Enter rows and columns of Matrix A: ");
    scanf("%d %d", &r1, &c1);

    int A[r1][c1];

    printf("Enter elements of Matrix A:\n");
    inputMatrix(r1, c1, A);

    printf("\nMatrix A:\n");
    displayMatrix(r1, c1, A);

    printf("\nTranspose of Matrix A:\n");
    transposeMatrix(r1, c1, A);

    printf("\nEnter rows and columns of Matrix B: ");
    scanf("%d %d", &r2, &c2);

    int B[r2][c2];

    printf("Enter elements of Matrix B:\n");
    inputMatrix(r2, c2, B);

    printf("\nMatrix B:\n");
    displayMatrix(r2, c2, B);

    if (r1 == r2 && c1 == c2)
    {
        printf("\nMatrix Addition:\n");
        addMatrix(r1, c1, A, B);
    }
    else
    {
        printf("\nAddition not possible (Different dimensions).\n");
    }

    if (c1 == r2)
    {
        printf("\nMatrix Multiplication:\n");
        multiplyMatrix(r1, c1, A, r2, c2, B);
    }
    else
    {
        printf("\nMultiplication not possible.\n");
    }

    return 0;
}

void inputMatrix(int row, int col, int mat[row][col])
{
    int i, j;
    for(i = 0; i < row; i++)
    {
        for(j = 0; j < col; j++)
        {
            scanf("%d", &mat[i][j]);
        }
    }
}

void displayMatrix(int row, int col, int mat[row][col])
{
    int i, j;
    for(i = 0; i < row; i++)
    {
        for(j = 0; j < col; j++)
        {
            printf("%d\t", mat[i][j]);
        }
        printf("\n");
    }
}

void addMatrix(int row, int col, int A[row][col], int B[row][col])
{
    int i, j, sum[row][col];

    for(i = 0; i < row; i++)
    {
        for(j = 0; j < col; j++)
        {
            sum[i][j] = A[i][j] + B[i][j];
        }
    }

    displayMatrix(row, col, sum);
}

void multiplyMatrix(int r1, int c1, int A[r1][c1],
                    int r2, int c2, int B[r2][c2])
{
    int i, j, k;
    int result[r1][c2];

    for(i = 0; i < r1; i++)
    {
        for(j = 0; j < c2; j++)
        {
            result[i][j] = 0;
            for(k = 0; k < c1; k++)
            {
                result[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    displayMatrix(r1, c2, result);
}

void transposeMatrix(int row, int col, int mat[row][col])
{
    int i, j;

    for(i = 0; i < col; i++)
    {
        for(j = 0; j < row; j++)
        {
            printf("%d\t", mat[j][i]);
        }
        printf("\n");
    }
}

