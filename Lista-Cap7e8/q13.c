/* Questão 13. Contador de Vogais e Consoantes — Leia uma frase com gets() e utilize strlen()
para percorrê-la. Exiba a quantidade de vogais, de consoantes e de espaços. Considere
letras maiúsculas e minúsculas.
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define TAM 200

int main()
{
    char frase[TAM];
    int i, tamanho;
    int vogais = 0, consoantes = 0, espacos = 0;
    char c;

    printf("Digite uma frase: ");
    gets(frase);

    tamanho = strlen(frase);
    if (tamanho == 0) {
        printf("Frase vazia!\n");
        return 0;
    }

    for (i = 0; i < tamanho; i++) {
        c = tolower(frase[i]); // assim conta maiuscula e minuscula igual
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
            vogais++;
        else if (c >= 'a' && c <= 'z')
            consoantes++;
        else if (c == ' ')
            espacos++;
        // numeros, pontuacao e letras acentuadas nao entram na contagem
    }

    printf("Vogais: %d\n", vogais);
    printf("Consoantes: %d\n", consoantes);
    printf("Espacos: %d\n", espacos);

    return 0;
}
