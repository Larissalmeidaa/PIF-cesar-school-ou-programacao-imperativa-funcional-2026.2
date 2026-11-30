/* Questão 10. Gerador de Jogos de Loteria — Declare int jogos[JOGOS][6] com #define
JOGOS 5. Gere, para cada linha, 6 dezenas aleatórias entre 1 e 60 usando rand()%60+1,
garantindo que não haja dezenas repetidas dentro do mesmo jogo. Ao final, imprima os jogos,
um por linha.
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define JOGOS 5
#define DEZENAS 6

int jaSorteada(int jogo[], int qtd, int num);

int main()
{
    int jogos[JOGOS][DEZENAS];
    int i, j, num;

    srand(time(NULL));

    for (i = 0; i < JOGOS; i++) {
        for (j = 0; j < DEZENAS; j++) {
            // sorteia de novo enquanto repetir no mesmo jogo
            do {
                num = rand() % 60 + 1;
            } while (jaSorteada(jogos[i], j, num));
            jogos[i][j] = num;
        }
    }

    for (i = 0; i < JOGOS; i++) {
        printf("Jogo %d: ", i + 1);
        for (j = 0; j < DEZENAS; j++)
            printf("%02d ", jogos[i][j]);
        printf("\n");
    }

    return 0;
}

// verifica se num ja esta entre as qtd primeiras dezenas do jogo
int jaSorteada(int jogo[], int qtd, int num)
{
    int k;
    for (k = 0; k < qtd; k++)
        if (jogo[k] == num)
            return 1;
    return 0;
}
