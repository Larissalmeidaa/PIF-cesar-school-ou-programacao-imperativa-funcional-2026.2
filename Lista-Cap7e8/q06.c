/* Questão 06. Soma de Matrizes — Leia duas matrizes 3x3 de inteiros e armazene a soma
delas em uma terceira matriz. Exiba as três matrizes em formato de tabela, com as linhas
alinhadas.
*/

#include <stdio.h>

#define N 3

void lerMatriz(int m[][N], char nome);
void imprimeMatriz(int m[][N]);

int main()
{
    int a[N][N], b[N][N], soma[N][N];
    int i, j;

    lerMatriz(a, 'A');
    lerMatriz(b, 'B');

    for (i = 0; i < N; i++)
        for (j = 0; j < N; j++)
            soma[i][j] = a[i][j] + b[i][j];

    printf("\nMatriz A:\n");
    imprimeMatriz(a);
    printf("\nMatriz B:\n");
    imprimeMatriz(b);
    printf("\nMatriz A + B:\n");
    imprimeMatriz(soma);

    return 0;
}

void lerMatriz(int m[][N], char nome)
{
    int i, j;
    printf("Matriz %c:\n", nome);
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            printf("%c[%d][%d]: ", nome, i, j);
            while (scanf("%d", &m[i][j]) != 1) {
                while (getchar() != '\n');
                printf("Entrada invalida! Digite um inteiro: ");
            }
        }
    }
}

// %6d deixa as colunas alinhadas
void imprimeMatriz(int m[][N])
{
    int i, j;
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++)
            printf("%6d", m[i][j]);
        printf("\n");
    }
}
