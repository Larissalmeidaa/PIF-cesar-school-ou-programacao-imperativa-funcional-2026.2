/* Questão 24. Controle de Dieta — Crie a estrutura Dieta com o nome do alimento, o peso da
porção (g) e o número de calorias. Leia 5 alimentos em um vetor de estruturas e exiba a lista,
o total de calorias da refeição e o alimento mais calórico.
*/

#include <stdio.h>
#include <string.h>

#define QTD 5
#define TAM_NOME 30

typedef struct {
    char alimento[TAM_NOME];
    float peso;
    int calorias;
} Dieta;

int main()
{
    Dieta refeicao[QTD];
    int i, totalCalorias = 0, maisCalorico = 0;

    for (i = 0; i < QTD; i++) {
        printf("--- Alimento %d ---\n", i + 1);
        do {
            printf("Nome: ");
            gets(refeicao[i].alimento);
        } while (strlen(refeicao[i].alimento) == 0);

        printf("Peso da porcao (g): ");
        while (scanf("%f", &refeicao[i].peso) != 1 || refeicao[i].peso <= 0) {
            while (getchar() != '\n');
            printf("Peso invalido! Digite um valor maior que 0: ");
        }

        printf("Calorias: ");
        while (scanf("%d", &refeicao[i].calorias) != 1 || refeicao[i].calorias < 0) {
            while (getchar() != '\n');
            printf("Calorias invalidas! Digite um valor >= 0: ");
        }
        while (getchar() != '\n'); // tira o '\n' antes do proximo gets
    }

    printf("\n%-20s %10s %10s\n", "Alimento", "Peso(g)", "Calorias");
    for (i = 0; i < QTD; i++) {
        printf("%-20s %10.1f %10d\n", refeicao[i].alimento, refeicao[i].peso, refeicao[i].calorias);
        totalCalorias += refeicao[i].calorias;
        if (refeicao[i].calorias > refeicao[maisCalorico].calorias)
            maisCalorico = i;
    }

    printf("\nTotal de calorias da refeicao: %d kcal\n", totalCalorias);
    printf("Alimento mais calorico: %s (%d kcal)\n",
           refeicao[maisCalorico].alimento, refeicao[maisCalorico].calorias);

    return 0;
}
