/* Questão 26. Pedidos e Status — Defina typedef enum { PENDENTE, PAGO, ENTREGUE }
Status e a estrutura Pedido (código, valor e status). Leia 6 pedidos em um vetor, mude o
status de um pedido informado pelo usuário e exiba ao final quantos pedidos e qual valor total
existem em cada status.
*/

#include <stdio.h>

#define QTD_PEDIDOS 6
#define QTD_STATUS 3

typedef enum { PENDENTE, PAGO, ENTREGUE } Status;

typedef struct {
    int codigo;
    float valor;
    Status status;
} Pedido;

int buscaPedido(Pedido pedidos[], int n, int codigo);
Status lerStatus();

int main()
{
    Pedido pedidos[QTD_PEDIDOS];
    char nomeStatus[QTD_STATUS][10] = {"PENDENTE", "PAGO", "ENTREGUE"};
    int qtdPorStatus[QTD_STATUS] = {0};
    float totalPorStatus[QTD_STATUS] = {0};
    int i, codigo, pos;

    for (i = 0; i < QTD_PEDIDOS; i++) {
        printf("--- Pedido %d ---\n", i + 1);

        // codigo nao pode repetir, senao a busca fica confusa
        printf("Codigo: ");
        while (scanf("%d", &codigo) != 1 || buscaPedido(pedidos, i, codigo) != -1) {
            while (getchar() != '\n');
            printf("Codigo invalido ou repetido! Digite outro: ");
        }
        pedidos[i].codigo = codigo;

        printf("Valor: ");
        while (scanf("%f", &pedidos[i].valor) != 1 || pedidos[i].valor < 0) {
            while (getchar() != '\n');
            printf("Valor invalido! Digite um valor >= 0: ");
        }

        pedidos[i].status = lerStatus();
    }

    printf("\nCodigo do pedido para mudar o status: ");
    while (scanf("%d", &codigo) != 1) {
        while (getchar() != '\n');
        printf("Entrada invalida! Digite um codigo: ");
    }

    pos = buscaPedido(pedidos, QTD_PEDIDOS, codigo);
    if (pos == -1) {
        printf("Pedido %d nao encontrado, nenhum status alterado.\n", codigo);
    } else {
        printf("Status atual: %s\n", nomeStatus[pedidos[pos].status]);
        pedidos[pos].status = lerStatus();
        printf("Pedido %d agora esta %s.\n", codigo, nomeStatus[pedidos[pos].status]);
    }

    // o proprio status serve de indice (PENDENTE = 0, PAGO = 1, ENTREGUE = 2)
    for (i = 0; i < QTD_PEDIDOS; i++) {
        qtdPorStatus[pedidos[i].status]++;
        totalPorStatus[pedidos[i].status] += pedidos[i].valor;
    }

    printf("\nResumo por status:\n");
    for (i = 0; i < QTD_STATUS; i++)
        printf("%-9s: %d pedido(s) - total R$ %.2f\n", nomeStatus[i], qtdPorStatus[i], totalPorStatus[i]);

    return 0;
}

// devolve a posicao do pedido com esse codigo ou -1
int buscaPedido(Pedido pedidos[], int n, int codigo)
{
    int i;
    for (i = 0; i < n; i++)
        if (pedidos[i].codigo == codigo)
            return i;
    return -1;
}

Status lerStatus()
{
    int op;
    printf("Status (0 = PENDENTE, 1 = PAGO, 2 = ENTREGUE): ");
    while (scanf("%d", &op) != 1 || op < PENDENTE || op > ENTREGUE) {
        while (getchar() != '\n');
        printf("Status invalido! Digite 0, 1 ou 2: ");
    }
    return op;
}
