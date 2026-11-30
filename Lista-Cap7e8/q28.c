/* Questão 28. Mini Biblioteca (QUESTÃO AVANÇADA) — Crie a estrutura Livro (título, autor, ano e
disponível). Armazene até 10 livros em um vetor e implemente um menu com as opções:
cadastrar livro, listar todos, buscar por título (strcmp), emprestar (marca como indisponível) e
devolver. Cada opção deve ser implementada em uma função.
*/

#include <stdio.h>
#include <string.h>

#define MAX_LIVROS 10
#define TAM_TEXTO 50

typedef struct {
    char titulo[TAM_TEXTO];
    char autor[TAM_TEXTO];
    int ano;
    int disponivel; // 1 = disponivel, 0 = emprestado
} Livro;

void limpaBuffer();
void lerTexto(char texto[], char pergunta[]);
int procuraTitulo(Livro livros[], int qtd, char titulo[]);
int cadastrarLivro(Livro livros[], int qtd);
void listarLivros(Livro livros[], int qtd);
void buscarLivro(Livro livros[], int qtd);
void emprestarLivro(Livro livros[], int qtd);
void devolverLivro(Livro livros[], int qtd);

int main()
{
    Livro livros[MAX_LIVROS];
    int qtd = 0, opcao;

    do {
        printf("\n===== MINI BIBLIOTECA =====\n");
        printf("1 - Cadastrar livro\n");
        printf("2 - Listar todos\n");
        printf("3 - Buscar por titulo\n");
        printf("4 - Emprestar\n");
        printf("5 - Devolver\n");
        printf("0 - Sair\n");
        printf("Opcao: ");

        if (scanf("%d", &opcao) != 1) {
            opcao = -1; // forca cair no default
        }
        limpaBuffer(); // tira o '\n' antes dos gets

        switch (opcao) {
            case 1: qtd = cadastrarLivro(livros, qtd); break;
            case 2: listarLivros(livros, qtd); break;
            case 3: buscarLivro(livros, qtd); break;
            case 4: emprestarLivro(livros, qtd); break;
            case 5: devolverLivro(livros, qtd); break;
            case 0: printf("Saindo...\n"); break;
            default: printf("Opcao invalida!\n");
        }
    } while (opcao != 0);

    return 0;
}

void limpaBuffer()
{
    while (getchar() != '\n');
}

// le uma string sem deixar passar vazia
void lerTexto(char texto[], char pergunta[])
{
    do {
        printf("%s", pergunta);
        gets(texto);
    } while (strlen(texto) == 0);
}

// devolve a posicao do livro com esse titulo ou -1
int procuraTitulo(Livro livros[], int qtd, char titulo[])
{
    int i;
    for (i = 0; i < qtd; i++)
        if (strcmp(livros[i].titulo, titulo) == 0)
            return i;
    return -1;
}

// devolve a nova quantidade de livros
int cadastrarLivro(Livro livros[], int qtd)
{
    char titulo[TAM_TEXTO];

    if (qtd == MAX_LIVROS) {
        printf("Biblioteca cheia! Limite de %d livros.\n", MAX_LIVROS);
        return qtd;
    }

    lerTexto(titulo, "Titulo: ");
    if (procuraTitulo(livros, qtd, titulo) != -1) {
        printf("Ja existe um livro com esse titulo.\n");
        return qtd;
    }
    strcpy(livros[qtd].titulo, titulo);

    lerTexto(livros[qtd].autor, "Autor: ");

    printf("Ano: ");
    while (scanf("%d", &livros[qtd].ano) != 1 || livros[qtd].ano <= 0) {
        limpaBuffer();
        printf("Ano invalido! Digite de novo: ");
    }
    limpaBuffer();

    livros[qtd].disponivel = 1; // todo livro novo entra disponivel
    printf("Livro cadastrado!\n");

    return qtd + 1;
}

void listarLivros(Livro livros[], int qtd)
{
    int i;

    if (qtd == 0) {
        printf("Nenhum livro cadastrado.\n");
        return;
    }

    for (i = 0; i < qtd; i++) {
        printf("%d) %s - %s (%d) - %s\n", i + 1, livros[i].titulo, livros[i].autor,
               livros[i].ano, livros[i].disponivel ? "disponivel" : "emprestado");
    }
}

void buscarLivro(Livro livros[], int qtd)
{
    char titulo[TAM_TEXTO];
    int pos;

    lerTexto(titulo, "Titulo para buscar: ");
    pos = procuraTitulo(livros, qtd, titulo);

    if (pos == -1) {
        printf("Livro nao encontrado.\n");
    } else {
        printf("Encontrado: %s - %s (%d) - %s\n", livros[pos].titulo, livros[pos].autor,
               livros[pos].ano, livros[pos].disponivel ? "disponivel" : "emprestado");
    }
}

void emprestarLivro(Livro livros[], int qtd)
{
    char titulo[TAM_TEXTO];
    int pos;

    lerTexto(titulo, "Titulo para emprestar: ");
    pos = procuraTitulo(livros, qtd, titulo);

    if (pos == -1)
        printf("Livro nao encontrado.\n");
    else if (!livros[pos].disponivel)
        printf("Esse livro ja esta emprestado.\n");
    else {
        livros[pos].disponivel = 0;
        printf("Emprestimo feito!\n");
    }
}

void devolverLivro(Livro livros[], int qtd)
{
    char titulo[TAM_TEXTO];
    int pos;

    lerTexto(titulo, "Titulo para devolver: ");
    pos = procuraTitulo(livros, qtd, titulo);

    if (pos == -1)
        printf("Livro nao encontrado.\n");
    else if (livros[pos].disponivel)
        printf("Esse livro nao estava emprestado.\n");
    else {
        livros[pos].disponivel = 1;
        printf("Livro devolvido!\n");
    }
}
