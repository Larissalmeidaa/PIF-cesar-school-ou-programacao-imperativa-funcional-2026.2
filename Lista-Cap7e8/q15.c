/* Questão 15. Minhas Próprias Funções de String — Sem usar as funções de string.h,
implemente int meuStrlen(char s[]), void inverte(char s[]), que inverte a string no próprio
vetor, e void removeChar(char s[], int pos), que remove o caractere da posição pos
deslocando os seguintes para a esquerda. Teste as três na main() com uma string lida pelo
usuário.
*/

#include <stdio.h>

#define TAM 100

int meuStrlen(char s[]);
void inverte(char s[]);
void removeChar(char s[], int pos);

int main()
{
    char texto[TAM];
    int pos, tamanho;

    printf("Digite uma string: ");
    gets(texto);

    tamanho = meuStrlen(texto);
    printf("Tamanho: %d\n", tamanho);

    if (tamanho == 0) {
        printf("String vazia, nada para inverter ou remover.\n");
        return 0;
    }

    inverte(texto);
    printf("Invertida: %s\n", texto);
    inverte(texto); // desinverte pra testar o removeChar na original
    printf("Original de novo: %s\n", texto);

    printf("Posicao do caractere a remover (0 a %d): ", tamanho - 1);
    while (scanf("%d", &pos) != 1 || pos < 0 || pos >= tamanho) {
        while (getchar() != '\n');
        printf("Posicao invalida! Digite de 0 a %d: ", tamanho - 1);
    }

    removeChar(texto, pos);
    printf("Depois de remover: %s\n", texto);
    printf("Novo tamanho: %d\n", meuStrlen(texto));

    return 0;
}

// conta ate achar o '\0'
int meuStrlen(char s[])
{
    int i = 0;
    while (s[i] != '\0')
        i++;
    return i;
}

// troca as pontas indo ate o meio
void inverte(char s[])
{
    int i = 0, j = meuStrlen(s) - 1;
    char aux;

    while (i < j) {
        aux = s[i];
        s[i] = s[j];
        s[j] = aux;
        i++;
        j--;
    }
}

// puxa todo mundo depois de pos uma casa pra esquerda (inclusive o '\0')
void removeChar(char s[], int pos)
{
    int i, tamanho = meuStrlen(s);

    if (pos < 0 || pos >= tamanho)
        return; // posicao invalida, nao faz nada

    for (i = pos; i < tamanho; i++)
        s[i] = s[i + 1];
}
