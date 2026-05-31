#include <stdio.h>

int main() {
    int largura;

    while (1) {
        printf("Informe a largura central do losango (numero impar maior que 0): ");
        if (scanf("%d", &largura) == 1 && largura > 0 && largura % 2 != 0) {
            break;
        }
        printf("Valor invalido! A largura deve ser um numero IMPAR.\n");
        while (getchar() != '\n');
    }

    int metade = largura / 2;

    for (int i = 0; i <= metade; i++) {
        int num_X = 2 * i + 1;
        int espacos = metade - i;

        for (int j = 0; j < espacos; j++) printf(" ");
        for (int j = 0; j < num_X; j++) printf("X");
        printf("\n");
    }

    for (int i = metade - 1; i >= 0; i--) {
        int num_X = 2 * i + 1;
        int espacos = metade - i;

        for (int j = 0; j < espacos; j++) printf(" ");
        for (int j = 0; j < num_X; j++) printf("X");
        printf("\n");
    }

    return 0;
}