#include <stdio.h>
#include <stdlib.h>

int main() {
    char caminho[100] = "../../arquivos/texto.txt";
    FILE* arquivo;
    char texto[100];

    arquivo = fopen(caminho, "r+");

    if (arquivo == NULL) {
        printf("Erro ao criar ou abrir o arquivo!\n");
        return 1;
    }
    char c;

    while ((c = fgetc(arquivo)) != EOF) {

        while ((c = fgetc(arquivo)) != EOF) {

            switch (c) {
                case 'a':
                    c = 'z';
                    break;

                case 'A':
                    c = 'Z';
                    break;

                case 'e':
                    c = 'l';
                    break;

                case 'E':
                    c = 'L';
                    break;

                case 'o':
                    c = 'p';
                    break;

                case 'O':
                    c = 'P';
                    break;

                case 'i':
                    c = 'm';
                    break;

                case 'I':
                    c = 'M';
                    break;
            }

            fseek(arquivo, -1, SEEK_CUR);
            fputc(c, arquivo);
        }
    }

    fclose(arquivo);


    arquivo = fopen(caminho, "r");

    fgets(texto, sizeof(texto), arquivo);

    fclose(arquivo);

    printf("\nTexto: %s\n", texto);

}