/* Questão 21. Soma de Tempos — Defina a estrutura Tempo com horas, minutos e segundos.
Crie a função Tempo somaTempo(Tempo a, Tempo b), que devolve a soma já normalizada
(60 segundos = 1 minuto, 60 minutos = 1 hora). Leia dois tempos na main() e exiba o resultado
no formato hh:mm:ss.
*/

#include <stdio.h>

typedef struct {
    int horas;
    int minutos;
    int segundos;
} Tempo;

Tempo somaTempo(Tempo a, Tempo b);
Tempo lerTempo(int numero);

int main()
{
    Tempo t1, t2, total;

    t1 = lerTempo(1);
    t2 = lerTempo(2);

    total = somaTempo(t1, t2);

    printf("\nSoma: %02d:%02d:%02d\n", total.horas, total.minutos, total.segundos);

    return 0;
}

// le horas, minutos e segundos (nao aceita negativo)
Tempo lerTempo(int numero)
{
    Tempo t;
    printf("Tempo %d (horas minutos segundos): ", numero);
    while (scanf("%d %d %d", &t.horas, &t.minutos, &t.segundos) != 3
           || t.horas < 0 || t.minutos < 0 || t.segundos < 0) {
        while (getchar() != '\n');
        printf("Tempo invalido! Digite 3 numeros >= 0 (ex: 1 30 45): ");
    }
    return t;
}

Tempo somaTempo(Tempo a, Tempo b)
{
    Tempo r;

    r.segundos = a.segundos + b.segundos;
    r.minutos = a.minutos + b.minutos;
    r.horas = a.horas + b.horas;

    // passa o excesso de segundos pros minutos
    r.minutos += r.segundos / 60;
    r.segundos = r.segundos % 60;

    // e o excesso de minutos pras horas
    r.horas += r.minutos / 60;
    r.minutos = r.minutos % 60;

    return r;
}
