/* Questão 11. Ocupação de um Condomínio (Matriz 3D) — Declare int ocup[3][2][4],
representando 3 blocos, 2 andares por bloco e 4 apartamentos por andar, em que cada
posição guarda o número de moradores. Leia os valores e exiba o total de moradores de cada
bloco e o total geral do condomínio.
*/

#include <stdio.h>

#define BLOCOS 3
#define ANDARES 2
#define APTOS 4

int main()
{
    int ocup[BLOCOS][ANDARES][APTOS];
    int b, a, ap;
    int totalBloco, totalGeral = 0;

    for (b = 0; b < BLOCOS; b++) {
        printf("--- Bloco %d ---\n", b + 1);
        for (a = 0; a < ANDARES; a++) {
            for (ap = 0; ap < APTOS; ap++) {
                printf("Andar %d, apto %d - moradores: ", a + 1, ap + 1);
                // nao existe quantidade negativa de moradores
                while (scanf("%d", &ocup[b][a][ap]) != 1 || ocup[b][a][ap] < 0) {
                    while (getchar() != '\n');
                    printf("Valor invalido! Digite um numero >= 0: ");
                }
            }
        }
    }

    printf("\n");
    for (b = 0; b < BLOCOS; b++) {
        totalBloco = 0;
        for (a = 0; a < ANDARES; a++)
            for (ap = 0; ap < APTOS; ap++)
                totalBloco += ocup[b][a][ap];
        printf("Total do bloco %d: %d moradores\n", b + 1, totalBloco);
        totalGeral += totalBloco;
    }
    printf("Total geral do condominio: %d moradores\n", totalGeral);

    return 0;
}
