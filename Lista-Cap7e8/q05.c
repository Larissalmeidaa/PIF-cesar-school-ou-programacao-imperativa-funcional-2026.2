/* Questão 05. Funções que Recebem Vetores — Crie as funções int somaVetor(int v[], int n),
int maiorValor(int v[], int n) e int buscaValor(int v[], int n, int x), esta última devolvendo a
posição da primeira ocorrência de x ou -1 se não existir. Na main(), leia um vetor de 8 inteiros,
chame as três funções e exiba os resultados.
*/

#include <stdio.h>

#define TAM 8

int somaVetor(int v[], int n);
int maiorValor(int v[], int n);
int buscaValor(int v[], int n, int x);

int main()
{
    int vet[TAM];
    int i, x, pos;

    for (i = 0; i < TAM; i++) {
        printf("Valor %d: ", i + 1);
        while (scanf("%d", &vet[i]) != 1) {
            while (getchar() != '\n');
            printf("Entrada invalida! Digite um inteiro: ");
        }
    }

    printf("\nSoma dos valores: %d\n", somaVetor(vet, TAM));
    printf("Maior valor: %d\n", maiorValor(vet, TAM));

    printf("\nValor a buscar: ");
    while (scanf("%d", &x) != 1) {
        while (getchar() != '\n');
        printf("Entrada invalida! Digite um inteiro: ");
    }

    pos = buscaValor(vet, TAM, x);
    if (pos == -1)
        printf("%d nao esta no vetor (retorno -1).\n", x);
    else
        printf("%d encontrado na posicao %d (indice do vetor).\n", x, pos);

    return 0;
}

int somaVetor(int v[], int n)
{
    int i, soma = 0;
    for (i = 0; i < n; i++)
        soma += v[i];
    return soma;
}

int maiorValor(int v[], int n)
{
    int i, maior = v[0];
    for (i = 1; i < n; i++)
        if (v[i] > maior)
            maior = v[i];
    return maior;
}

// devolve o indice da primeira ocorrencia de x ou -1
int buscaValor(int v[], int n, int x)
{
    int i;
    for (i = 0; i < n; i++)
        if (v[i] == x)
            return i;
    return -1;
}
