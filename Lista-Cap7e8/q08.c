/* Questão 08. Matriz Transposta — Leia uma matriz 3x4 de inteiros e gere sua transposta em
uma matriz 4x3. Imprima a original e a transposta lado a lado ou uma após a outra.
*/

#include <stdio.h>

#define LIN 3
#define COL 4

int main()
{
    int original[LIN][COL];
    int transposta[COL][LIN];
    int i, j;

    for (i = 0; i < LIN; i++) {
        for (j = 0; j < COL; j++) {
            printf("Elemento [%d][%d]: ", i, j);
            while (scanf("%d", &original[i][j]) != 1) {
                while (getchar() != '\n');
                printf("Entrada invalida! Digite um inteiro: ");
            }
        }
    }

    // linha vira coluna
    for (i = 0; i < LIN; i++)
        for (j = 0; j < COL; j++)
            transposta[j][i] = original[i][j];

    printf("\nMatriz original (%dx%d):\n", LIN, COL);
    for (i = 0; i < LIN; i++) {
        for (j = 0; j < COL; j++)
            printf("%5d", original[i][j]);
        printf("\n");
    }

    printf("\nMatriz transposta (%dx%d):\n", COL, LIN);
    for (i = 0; i < COL; i++) {
        for (j = 0; j < LIN; j++)
            printf("%5d", transposta[i][j]);
        printf("\n");
    }

    return 0;
}
