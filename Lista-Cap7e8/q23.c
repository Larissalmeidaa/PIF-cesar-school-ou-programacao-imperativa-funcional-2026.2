/* Questão 23. Estacionamento — Defina a estrutura Hora (hora e minuto) e a estrutura Veiculo
(placa, entrada e saída, ambas do tipo Hora). A tarifa é de R$ 5,00 por hora, e cada fração de
hora é cobrada como hora cheia. Leia os dados de um veículo, calcule o tempo de
permanência com uma função e exiba o valor a pagar.
*/

#include <stdio.h>
#include <string.h>

#define TAM_PLACA 10
#define TARIFA 5.0

typedef struct {
    int hora;
    int minuto;
} Hora;

typedef struct {
    char placa[TAM_PLACA];
    Hora entrada;
    Hora saida;
} Veiculo;

Hora lerHora(char texto[]);
int tempoPermanencia(Veiculo v);

int main()
{
    Veiculo v;
    int minutos, horasCobradas;

    do {
        printf("Placa: ");
        gets(v.placa);
    } while (strlen(v.placa) == 0);

    v.entrada = lerHora("entrada");
    v.saida = lerHora("saida");

    // considerando que entrou e saiu no mesmo dia
    while (tempoPermanencia(v) <= 0) {
        printf("A saida tem que ser depois da entrada (%02d:%02d)!\n",
               v.entrada.hora, v.entrada.minuto);
        v.saida = lerHora("saida");
    }

    minutos = tempoPermanencia(v);
    horasCobradas = (minutos + 59) / 60; // qualquer fracao vira hora cheia

    printf("\nVeiculo %s\n", v.placa);
    printf("Entrada %02d:%02d - Saida %02d:%02d\n",
           v.entrada.hora, v.entrada.minuto, v.saida.hora, v.saida.minuto);
    printf("Permanencia: %dh%02dmin\n", minutos / 60, minutos % 60);
    printf("Horas cobradas: %d\n", horasCobradas);
    printf("Valor a pagar: R$ %.2f\n", horasCobradas * TARIFA);

    return 0;
}

Hora lerHora(char texto[])
{
    Hora h;
    printf("Horario de %s (hora minuto): ", texto);
    while (scanf("%d %d", &h.hora, &h.minuto) != 2
           || h.hora < 0 || h.hora > 23 || h.minuto < 0 || h.minuto > 59) {
        while (getchar() != '\n');
        printf("Horario invalido! Hora 0-23 e minuto 0-59: ");
    }
    return h;
}

// devolve o tempo em minutos
int tempoPermanencia(Veiculo v)
{
    int minEntrada = v.entrada.hora * 60 + v.entrada.minuto;
    int minSaida = v.saida.hora * 60 + v.saida.minuto;
    return minSaida - minEntrada;
}
