/* Questão 14. Palíndromo — Crie a função int ehPalindromo(char s[]) que devolve 1 se a string
for um palíndromo (por exemplo "arara", "radar") e 0 caso contrário. Na main(), leia uma
palavra e informe o resultado.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define TAM 100

int ehPalindromo(char s[]);

int main()
{
    char palavra[TAM];

    do {
        printf("Digite uma palavra: ");
        gets(palavra);
        if (strlen(palavra) == 0)
            printf("Palavra vazia, digite de novo.\n");
    } while (strlen(palavra) == 0);

    if (ehPalindromo(palavra))
        printf("\"%s\" e um palindromo.\n", palavra);
    else
        printf("\"%s\" nao e um palindromo.\n", palavra);

    return 0;
}

// compara o primeiro com o ultimo, o segundo com o penultimo...
// usei tolower pra "Arara" tambem contar
int ehPalindromo(char s[])
{
    int inicio = 0;
    int fim = strlen(s) - 1;

    while (inicio < fim) {
        if (tolower(s[inicio]) != tolower(s[fim]))
            return 0;
        inicio++;
        fim--;
    }
    return 1;
}
