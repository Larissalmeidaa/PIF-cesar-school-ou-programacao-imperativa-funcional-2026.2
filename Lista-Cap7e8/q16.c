/* Questão 16. Autenticação de Usuário — O sistema possui a senha "c@esar2026". Peça a
senha ao usuário, com no máximo 3 tentativas, e use strcmp() para validar. Informe "Acesso
liberado" ou "Acesso bloqueado" ao final. Se a senha digitada tiver menos de 6 caracteres,
avise com strlen() sem contar como tentativa.
*/

#include <stdio.h>
#include <string.h>

#define SENHA "c@esar2026"
#define MAX_TENTATIVAS 3
#define TAM 50

int main()
{
    char senha[TAM];
    int tentativas = 0;
    int liberado = 0;

    while (tentativas < MAX_TENTATIVAS && !liberado) {
        printf("Senha (tentativa %d de %d): ", tentativas + 1, MAX_TENTATIVAS);
        gets(senha);

        // senha curta nao gasta tentativa
        if (strlen(senha) < 6) {
            printf("A senha deve ter pelo menos 6 caracteres.\n");
            continue;
        }

        tentativas++;
        if (strcmp(senha, SENHA) == 0)
            liberado = 1;
        else
            printf("Senha incorreta.\n");
    }

    if (liberado)
        printf("Acesso liberado\n");
    else
        printf("Acesso bloqueado\n");

    return 0;
}
