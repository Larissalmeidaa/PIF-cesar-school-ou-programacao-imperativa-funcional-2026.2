/* Questão 02. Vetor Invertido com Controle de Limite — Leia números inteiros e guarde-os
em um vetor de 15 posições (#define TAMANHO 15), parando quando o usuário digitar 0 ou
quando o vetor estiver cheio. Nesse último caso, exiba a mensagem "BUFFER LOTADO". Ao
final, imprima os valores na ordem inversa à da leitura. Use a estrutura abaixo como ponto de
partida:
do {
 printf("Numero: ");
 scanf("%d", &num);
 if (num != 0) {
 if (n == TAMANHO) { printf("BUFFER LOTADO\n"); break; }
 vet[n++] = num;
 }
} while (num != 0);
*/

#include <stdio.h>

#define TAMANHO 15

int main()
{
    int vet[TAMANHO];
    int num, n = 0, i;

    printf("Digite numeros inteiros (0 para parar):\n");

    do {
        printf("Numero: ");
        if (scanf("%d", &num) != 1) {
            while (getchar() != '\n'); // descarta entrada que nao e numero
            printf("Entrada invalida, digite um numero inteiro.\n");
            num = -1; // so pra nao sair do laco
            continue;
        }
        if (num != 0) {
            // se ja encheu, nao grava fora do vetor
            if (n == TAMANHO) { printf("BUFFER LOTADO\n"); break; }
            vet[n++] = num;
        }
    } while (num != 0);

    if (n == 0) {
        printf("Nenhum numero foi armazenado.\n");
    } else {
        printf("\nValores na ordem inversa:\n");
        for (i = n - 1; i >= 0; i--)
            printf("%d ", vet[i]);
        printf("\n");
    }

    return 0;
}
