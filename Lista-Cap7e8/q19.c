/* Questão 19. Agenda de Nomes (Matriz de Strings) — Declare char nomes[5][30]. Leia 5
nomes e, em seguida, exiba o nome mais longo, o nome mais curto e quantos nomes
começam com a mesma letra do primeiro nome digitado.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define QTD 5
#define TAM 30

int main()
{
    char nomes[QTD][TAM];
    int i, maisLongo = 0, maisCurto = 0, mesmaLetra = 0;

    for (i = 0; i < QTD; i++) {
        do {
            printf("Nome %d: ", i + 1);
            gets(nomes[i]);
        } while (strlen(nomes[i]) == 0); // nao aceita nome vazio
    }

    // guardo so o indice do mais longo e do mais curto
    for (i = 1; i < QTD; i++) {
        if (strlen(nomes[i]) > strlen(nomes[maisLongo]))
            maisLongo = i;
        if (strlen(nomes[i]) < strlen(nomes[maisCurto]))
            maisCurto = i;
    }

    // conta os outros nomes (sem o primeiro) que comecam com a mesma letra
    for (i = 1; i < QTD; i++) {
        if (tolower(nomes[i][0]) == tolower(nomes[0][0]))
            mesmaLetra++;
    }

    printf("\nNome mais longo: %s\n", nomes[maisLongo]);
    printf("Nome mais curto: %s\n", nomes[maisCurto]);
    printf("Alem do primeiro, %d nome(s) comecam com a letra '%c'.\n", mesmaLetra, nomes[0][0]);

    return 0;
}
