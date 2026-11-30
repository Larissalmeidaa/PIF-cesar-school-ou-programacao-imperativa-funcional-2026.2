/* Questão 20. Cadastro de Aluno — Defina, com typedef struct, o tipo Aluno com nome
(string), matrícula (int) e duas notas (float). Leia os dados de um aluno, calcule a média e
informe "Aprovado" (média >= 7), "Final" (entre 4 e 7) ou "Reprovado".
*/

#include <stdio.h>
#include <string.h>

#define TAM_NOME 50

typedef struct {
    char nome[TAM_NOME];
    int matricula;
    float nota1, nota2;
} Aluno;

int main()
{
    Aluno a;
    float media;

    // le o nome primeiro (gets) pra nao sobrar '\n' do scanf
    do {
        printf("Nome: ");
        gets(a.nome);
    } while (strlen(a.nome) == 0);

    printf("Matricula: ");
    while (scanf("%d", &a.matricula) != 1 || a.matricula <= 0) {
        while (getchar() != '\n');
        printf("Matricula invalida! Digite um numero positivo: ");
    }

    printf("Nota 1: ");
    while (scanf("%f", &a.nota1) != 1 || a.nota1 < 0 || a.nota1 > 10) {
        while (getchar() != '\n');
        printf("Nota invalida! Digite de 0 a 10: ");
    }

    printf("Nota 2: ");
    while (scanf("%f", &a.nota2) != 1 || a.nota2 < 0 || a.nota2 > 10) {
        while (getchar() != '\n');
        printf("Nota invalida! Digite de 0 a 10: ");
    }

    media = (a.nota1 + a.nota2) / 2;

    printf("\nAluno: %s (matricula %d)\n", a.nome, a.matricula);
    printf("Media: %.2f\n", media);

    if (media >= 7)
        printf("Aprovado\n");
    else if (media >= 4)
        printf("Final\n");
    else
        printf("Reprovado\n");

    return 0;
}
