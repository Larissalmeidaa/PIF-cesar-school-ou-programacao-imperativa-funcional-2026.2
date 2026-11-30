/* Questão 12. Jogo da Velha (QUESTÃO AVANÇADA) — Represente o tabuleiro com uma matriz
char tab[3][3] iniciada com espaços. Dois jogadores (X e O) se alternam informando linha e
coluna (de 0 a 2), rejeitando posições já ocupadas ou fora do tabuleiro. Após cada jogada,
imprima o tabuleiro e use uma função para verificar se houve vencedor (linha, coluna ou
diagonal) ou empate.
*/

#include <stdio.h>

#define N 3

void iniciaTabuleiro(char tab[][N]);
void imprimeTabuleiro(char tab[][N]);
char verificaResultado(char tab[][N]);

int main()
{
    char tab[N][N];
    char jogador = 'X';
    char resultado = ' ';
    int linha, coluna;

    iniciaTabuleiro(tab);
    imprimeTabuleiro(tab);

    while (resultado == ' ') {
        printf("Jogador %c, informe linha e coluna (0 a 2): ", jogador);

        if (scanf("%d %d", &linha, &coluna) != 2) {
            while (getchar() != '\n');
            printf("Entrada invalida! Digite dois numeros, ex: 1 2\n");
            continue;
        }
        if (linha < 0 || linha >= N || coluna < 0 || coluna >= N) {
            printf("Posicao fora do tabuleiro! Tente de novo.\n");
            continue;
        }
        if (tab[linha][coluna] != ' ') {
            printf("Posicao ja ocupada! Tente de novo.\n");
            continue;
        }

        tab[linha][coluna] = jogador;
        imprimeTabuleiro(tab);

        resultado = verificaResultado(tab);

        // troca a vez
        if (jogador == 'X')
            jogador = 'O';
        else
            jogador = 'X';
    }

    if (resultado == 'E')
        printf("Deu velha! Empate.\n");
    else
        printf("Jogador %c venceu!\n", resultado);

    return 0;
}

void iniciaTabuleiro(char tab[][N])
{
    int i, j;
    for (i = 0; i < N; i++)
        for (j = 0; j < N; j++)
            tab[i][j] = ' ';
}

void imprimeTabuleiro(char tab[][N])
{
    int i;
    printf("\n    0   1   2\n");
    for (i = 0; i < N; i++) {
        printf("%d   %c | %c | %c\n", i, tab[i][0], tab[i][1], tab[i][2]);
        if (i < N - 1)
            printf("   ---+---+---\n");
    }
    printf("\n");
}

// devolve 'X' ou 'O' se alguem ganhou, 'E' se empatou e ' ' se o jogo continua
char verificaResultado(char tab[][N])
{
    int i, j;

    // linhas e colunas
    for (i = 0; i < N; i++) {
        if (tab[i][0] != ' ' && tab[i][0] == tab[i][1] && tab[i][1] == tab[i][2])
            return tab[i][0];
        if (tab[0][i] != ' ' && tab[0][i] == tab[1][i] && tab[1][i] == tab[2][i])
            return tab[0][i];
    }

    // diagonais
    if (tab[1][1] != ' ') {
        if (tab[0][0] == tab[1][1] && tab[1][1] == tab[2][2])
            return tab[1][1];
        if (tab[0][2] == tab[1][1] && tab[1][1] == tab[2][0])
            return tab[1][1];
    }

    // se ainda tem espaco vazio, o jogo continua
    for (i = 0; i < N; i++)
        for (j = 0; j < N; j++)
            if (tab[i][j] == ' ')
                return ' ';

    return 'E';
}
