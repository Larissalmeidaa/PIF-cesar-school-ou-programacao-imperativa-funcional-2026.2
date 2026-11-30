/* Questão 01. Notas da Turma — Declare #define TAM 10 e um vetor de float. Leia as notas de
TAM alunos e exiba a média da turma, a maior nota, a menor nota e quantos alunos ficaram
com nota acima da média.
*/

#include <stdio.h>

#define TAM 10

int main()
{
    float notas[TAM];
    float soma = 0, media, maior, menor;
    int i, acimaMedia = 0;

    for (i = 0; i < TAM; i++) {
        printf("Nota do aluno %d: ", i + 1);
        // so aceita nota de 0 a 10
        while (scanf("%f", &notas[i]) != 1 || notas[i] < 0 || notas[i] > 10) {
            while (getchar() != '\n'); // limpa o que sobrou na entrada
            printf("Nota invalida! Digite um valor de 0 a 10: ");
        }
        soma += notas[i];
    }

    media = soma / TAM;
    maior = notas[0];
    menor = notas[0];

    for (i = 1; i < TAM; i++) {
        if (notas[i] > maior)
            maior = notas[i];
        if (notas[i] < menor)
            menor = notas[i];
    }

    for (i = 0; i < TAM; i++) {
        if (notas[i] > media)
            acimaMedia++;
    }

    printf("\nMedia da turma: %.2f\n", media);
    printf("Maior nota: %.2f\n", maior);
    printf("Menor nota: %.2f\n", menor);
    printf("Alunos acima da media: %d\n", acimaMedia);

    return 0;
}
