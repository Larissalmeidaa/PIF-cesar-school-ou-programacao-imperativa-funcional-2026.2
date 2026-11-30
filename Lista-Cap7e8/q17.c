/* Questão 17. Nome Completo — Leia o primeiro nome e o sobrenome em duas strings
separadas. Use strcpy() e strcat() para montar, em uma terceira string, o nome no formato
"Sobrenome, Nome" e exiba-o com puts(), junto com a quantidade de caracteres (strlen()).
*/

#include <stdio.h>
#include <string.h>

#define TAM 50
#define TAM_COMPLETO (TAM + TAM + 2) // nome + sobrenome + ", "

int main()
{
    char nome[TAM], sobrenome[TAM];
    char completo[TAM_COMPLETO];

    do {
        printf("Primeiro nome: ");
        gets(nome);
    } while (strlen(nome) == 0);

    do {
        printf("Sobrenome: ");
        gets(sobrenome);
    } while (strlen(sobrenome) == 0);

    strcpy(completo, sobrenome);
    strcat(completo, ", ");
    strcat(completo, nome);

    puts(completo);
    printf("Quantidade de caracteres: %d\n", (int) strlen(completo));

    return 0;
}
