#include <stdio.h>
#include <stdlib.h>

int main() {
    char caminho[100] = "../../arquivos/";
    char caminhoCompleto[200];
    char texto[100];
    FILE *input, *output;

    snprintf(caminhoCompleto, sizeof(caminhoCompleto), "%stexto.txt", caminho);

    input = fopen(caminhoCompleto, "r");

    if (input == NULL) {
        printf("Erro ao criar ou abrir o arquivo!\n");
        return 1;
    }

    fgets(texto, sizeof(texto), input);

    snprintf(caminhoCompleto, sizeof(caminhoCompleto), "%stextoCopy.txt", caminho);

    output = fopen(caminhoCompleto, "w");
    if (output == NULL) {
        printf("Erro ao criar o arquivo de saída!\n");
        fclose(input); // Fecha o primeiro arquivo antes de encerrar
        return 1;
    }

    fputs(texto, output);

    fclose(output);
    fclose(input);
}