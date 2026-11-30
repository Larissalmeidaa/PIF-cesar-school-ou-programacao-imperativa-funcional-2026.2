/* Questão 04. Dias Corridos no Ano — Inicialize o vetor int dmes[12] =
{31,28,31,30,31,30,31,31,30,31,30,31}. Leia uma data (dia e mês, desconsiderando anos
bissextos) e informe quantos dias se passaram desde 1º de janeiro até essa data e quantos
dias faltam para o fim do ano.
*/

#include <stdio.h>

#define MESES 12
#define DIAS_ANO 365

int main()
{
    int dmes[MESES] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int dia, mes, i, diaDoAno = 0;

    printf("Digite o mes (1 a 12): ");
    while (scanf("%d", &mes) != 1 || mes < 1 || mes > 12) {
        while (getchar() != '\n');
        printf("Mes invalido! Digite de 1 a 12: ");
    }

    printf("Digite o dia (1 a %d): ", dmes[mes - 1]);
    while (scanf("%d", &dia) != 1 || dia < 1 || dia > dmes[mes - 1]) {
        while (getchar() != '\n');
        printf("Dia invalido! Digite de 1 a %d: ", dmes[mes - 1]);
    }

    // soma os dias dos meses anteriores e depois o dia
    for (i = 0; i < mes - 1; i++)
        diaDoAno += dmes[i];
    diaDoAno += dia;

    // em 01/01 passaram 0 dias, por isso o -1
    printf("\nData %02d/%02d e o dia %d do ano.\n", dia, mes, diaDoAno);
    printf("Dias que se passaram desde 1 de janeiro: %d\n", diaDoAno - 1);
    printf("Dias que faltam para o fim do ano: %d\n", DIAS_ANO - diaDoAno);

    return 0;
}
