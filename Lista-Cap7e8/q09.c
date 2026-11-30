/* Questão 09. Notas por Aluno e por Prova — Use uma matriz float notas[5][4] (5 alunos, 4
provas) e as funções void lerNotas(float m[][4], int alunos), float mediaAluno(float m[][4], int
aluno) e float mediaProva(float m[][4], int alunos, int prova). Na main(), leia as notas e exiba a
média de cada aluno e a média de cada prova.
*/

#include <stdio.h>

#define ALUNOS 5
#define PROVAS 4

void lerNotas(float m[][PROVAS], int alunos);
float mediaAluno(float m[][PROVAS], int aluno);
float mediaProva(float m[][PROVAS], int alunos, int prova);

int main()
{
    float notas[ALUNOS][PROVAS];
    int i;

    lerNotas(notas, ALUNOS);

    printf("\nMedia de cada aluno:\n");
    for (i = 0; i < ALUNOS; i++)
        printf("Aluno %d: %.2f\n", i + 1, mediaAluno(notas, i));

    printf("\nMedia de cada prova:\n");
    for (i = 0; i < PROVAS; i++)
        printf("Prova %d: %.2f\n", i + 1, mediaProva(notas, ALUNOS, i));

    return 0;
}

void lerNotas(float m[][PROVAS], int alunos)
{
    int i, j;
    for (i = 0; i < alunos; i++) {
        printf("Aluno %d\n", i + 1);
        for (j = 0; j < PROVAS; j++) {
            printf("  Nota da prova %d: ", j + 1);
            while (scanf("%f", &m[i][j]) != 1 || m[i][j] < 0 || m[i][j] > 10) {
                while (getchar() != '\n');
                printf("  Nota invalida! Digite de 0 a 10: ");
            }
        }
    }
}

// media da linha do aluno
float mediaAluno(float m[][PROVAS], int aluno)
{
    int j;
    float soma = 0;
    for (j = 0; j < PROVAS; j++)
        soma += m[aluno][j];
    return soma / PROVAS;
}

// media da coluna da prova
float mediaProva(float m[][PROVAS], int alunos, int prova)
{
    int i;
    float soma = 0;
    for (i = 0; i < alunos; i++)
        soma += m[i][prova];
    return soma / alunos;
}
