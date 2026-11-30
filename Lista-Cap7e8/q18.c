/* Questão 18. Ordem Alfabética — Leia três nomes e exiba-os em ordem alfabética. Utilize
strcmp() para comparar e strcpy() para trocar o conteúdo das strings (com uma string
auxiliar).
*/

#include <stdio.h>
#include <string.h>

#define TAM 50

int main()
{
    char nome1[TAM], nome2[TAM], nome3[TAM], aux[TAM];

    printf("Nome 1: ");
    gets(nome1);
    printf("Nome 2: ");
    gets(nome2);
    printf("Nome 3: ");
    gets(nome3);

    // obs: strcmp diferencia maiuscula de minuscula ("ana" vem depois de "Bia")

    // coloca o maior dos dois primeiros na posicao 2
    if (strcmp(nome1, nome2) > 0) {
        strcpy(aux, nome1);
        strcpy(nome1, nome2);
        strcpy(nome2, aux);
    }
    // o maior de todos vai pra posicao 3
    if (strcmp(nome2, nome3) > 0) {
        strcpy(aux, nome2);
        strcpy(nome2, nome3);
        strcpy(nome3, aux);
    }
    // acerta os dois primeiros de novo
    if (strcmp(nome1, nome2) > 0) {
        strcpy(aux, nome1);
        strcpy(nome1, nome2);
        strcpy(nome2, aux);
    }

    printf("\nEm ordem alfabetica:\n");
    puts(nome1);
    puts(nome2);
    puts(nome3);

    return 0;
}
