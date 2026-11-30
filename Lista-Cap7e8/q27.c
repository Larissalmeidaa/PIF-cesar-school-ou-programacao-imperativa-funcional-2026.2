/* Questão 27. Dado Genérico com Union — Defina typedef union { int i; float f; char c; } Valor
e a estrutura Registro, que contém um campo tipo (enum com INTEIRO, REAL e CARACTERE)
e um campo Valor. Leia 3 registros, escolhendo o tipo de cada um, e imprima-os usando o
campo correto. Exiba também sizeof(Valor) e explique em um comentário por que é esse o
tamanho.
*/

#include <stdio.h>

#define QTD 3

typedef union {
    int i;
    float f;
    char c;
} Valor;

typedef enum { INTEIRO, REAL, CARACTERE } Tipo;

typedef struct {
    Tipo tipo;
    Valor valor;
} Registro;

int main()
{
    Registro reg[QTD];
    int i, op;

    for (i = 0; i < QTD; i++) {
        printf("--- Registro %d ---\n", i + 1);
        printf("Tipo (0 = inteiro, 1 = real, 2 = caractere): ");
        while (scanf("%d", &op) != 1 || op < INTEIRO || op > CARACTERE) {
            while (getchar() != '\n');
            printf("Tipo invalido! Digite 0, 1 ou 2: ");
        }
        reg[i].tipo = op;

        // guarda so no campo do tipo escolhido
        switch (reg[i].tipo) {
            case INTEIRO:
                printf("Valor inteiro: ");
                while (scanf("%d", &reg[i].valor.i) != 1) {
                    while (getchar() != '\n');
                    printf("Entrada invalida! Digite um inteiro: ");
                }
                break;
            case REAL:
                printf("Valor real: ");
                while (scanf("%f", &reg[i].valor.f) != 1) {
                    while (getchar() != '\n');
                    printf("Entrada invalida! Digite um numero real: ");
                }
                break;
            case CARACTERE:
                printf("Caractere: ");
                scanf(" %c", &reg[i].valor.c); // o espaco pula o '\n' que sobrou
                break;
        }
    }

    // le de volta usando o mesmo campo que foi gravado
    printf("\nRegistros:\n");
    for (i = 0; i < QTD; i++) {
        switch (reg[i].tipo) {
            case INTEIRO:
                printf("%d) inteiro: %d\n", i + 1, reg[i].valor.i);
                break;
            case REAL:
                printf("%d) real: %.2f\n", i + 1, reg[i].valor.f);
                break;
            case CARACTERE:
                printf("%d) caractere: %c\n", i + 1, reg[i].valor.c);
                break;
        }
    }

    /* Na union todos os campos ocupam o MESMO espaco de memoria (so um vale por vez),
       entao o tamanho dela e o do maior campo, e nao a soma.
       Aqui int = 4 bytes, float = 4 bytes e char = 1 byte, logo sizeof(Valor) = 4.
       Se fosse uma struct com os mesmos campos seria 4 + 4 + 1 = 9, arredondado pra 12
       por causa do alinhamento. */
    printf("\nsizeof(Valor) = %d bytes\n", (int) sizeof(Valor));
    printf("sizeof(Registro) = %d bytes (enum de 4 + union de 4)\n", (int) sizeof(Registro));

    return 0;
}
