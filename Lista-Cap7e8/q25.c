/* Questão 25. Meses com Enumeração — Declare enum Mes { Jan = 1, Fev, Mar, Abr, Mai,
Jun, Jul, Ago, Set, Out, Nov, Dez }. Leia o número de um mês e exiba seu nome por extenso
usando switch. Em seguida, percorra todos os meses com um for e imprima o número de dias
de cada um (use o vetor dmes).
*/

#include <stdio.h>

#define MESES 12

enum Mes { Jan = 1, Fev, Mar, Abr, Mai, Jun, Jul, Ago, Set, Out, Nov, Dez };

void imprimeNomeMes(enum Mes m);

int main()
{
    int dmes[MESES] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int num;
    enum Mes m;

    printf("Numero do mes (1 a 12): ");
    while (scanf("%d", &num) != 1 || num < Jan || num > Dez) {
        while (getchar() != '\n');
        printf("Mes invalido! Digite de 1 a 12: ");
    }

    printf("O mes %d e ", num);
    imprimeNomeMes(num);
    printf("\n\n");

    // Jan comeca em 1 e o vetor em 0, por isso o m - 1
    printf("Dias de cada mes:\n");
    for (m = Jan; m <= Dez; m++) {
        printf("%2d - ", m);
        imprimeNomeMes(m);
        printf(": %d dias\n", dmes[m - 1]);
    }

    return 0;
}

void imprimeNomeMes(enum Mes m)
{
    switch (m) {
        case Jan: printf("Janeiro"); break;
        case Fev: printf("Fevereiro"); break;
        case Mar: printf("Marco"); break;
        case Abr: printf("Abril"); break;
        case Mai: printf("Maio"); break;
        case Jun: printf("Junho"); break;
        case Jul: printf("Julho"); break;
        case Ago: printf("Agosto"); break;
        case Set: printf("Setembro"); break;
        case Out: printf("Outubro"); break;
        case Nov: printf("Novembro"); break;
        case Dez: printf("Dezembro"); break;
        default: printf("(mes invalido)");
    }
}
