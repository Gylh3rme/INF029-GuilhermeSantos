#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

typedef struct No {
    int conteudo;
    struct No* proximo;
} No;

void inserirInicio(No* cabecote, int valor);
void inserirFinal(No* cabecote, int valor);
void exibir(No* cabecote);

int main() {

    No* cabecote = malloc(sizeof(No));

    cabecote->proximo = NULL;

    int op = 1;
    int valor;
    while (op == 1) {
        char c;

        printf("Digite o valor: ");
        scanf("%d", &valor);
        getchar();

        inserirFinal(cabecote, valor);

        do {
            printf("continuar? (s/n): ");
            scanf(" %c", &c);
            getchar();
            c = tolower(c);
        } while (c != 's' && c != 'n');

        if (c == 's') op = 1;
        if (c == 'n') op = 0;
    }
    exibir(cabecote);
}

void inserirInicio(No* cabecote, int valor) {
    No* novo = malloc(sizeof(No));

    if (novo == NULL) {
        printf("Erro na alocação!\n");
        return;
    }

    novo->conteudo = valor;
    novo->proximo = cabecote->proximo;

    cabecote->proximo = novo;
}

void inserirFinal(No* cabecote, int valor) {
    No* novo = malloc(sizeof(No));
    No* atual = cabecote;

    novo->conteudo = valor;
    novo->proximo = NULL;

    while (atual->proximo != NULL) {
        atual = atual->proximo;
    }
    atual->proximo = novo;
}

void exibir(No* cabecote) {
    No* atual = cabecote->proximo;

    while (atual != NULL) {
        printf("%d ", atual->conteudo);
        atual = atual->proximo;
    }
    printf("\n");
}