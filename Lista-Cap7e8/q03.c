/* Questão 03. Frequência de Valores — Preencha um vetor de 30 posições com números
aleatórios entre 1 e 6 (simulando 30 lançamentos de um dado, com rand()%6+1). Use um
segundo vetor de 6 posições para contar quantas vezes cada face apareceu e imprima o
resultado no formato "Face 1: X vezes".
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define LANCAMENTOS 30
#define FACES 6

int main()
{
    int dado[LANCAMENTOS];
    int freq[FACES] = {0};
    int i;

    srand(time(NULL));

    printf("Lancamentos: ");
    for (i = 0; i < LANCAMENTOS; i++) {
        dado[i] = rand() % 6 + 1;
        printf("%d ", dado[i]);
    }
    printf("\n\n");

    // face 1 fica na posicao 0, face 6 na posicao 5
    for (i = 0; i < LANCAMENTOS; i++)
        freq[dado[i] - 1]++;

    for (i = 0; i < FACES; i++)
        printf("Face %d: %d vezes\n", i + 1, freq[i]);

    return 0;
}
