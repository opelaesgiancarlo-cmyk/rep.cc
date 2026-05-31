#include <stdio.h>

int main() {
    int altura;

    while (1) {
        printf("Informe a altura do Triangulo de Pascal (maior que 0): ");
        if (scanf("%d", &altura) == 1 && altura > 0) {
            break;
        }
        printf("Valor invalido! Digite um numero positivo.\n");
        while (getchar() != '\n');
    }

    long long matriz[altura][altura];

    for (int i = 0; i < altura; i++) {
        for (int espaco = 0; espaco < (altura - i - 1) * 2; espaco++) {
            printf(" ");
        }

        for (int j = 0; j <= i; j++) {
            if (j == 0 || j == i) {
                matriz[i][j] = 1;
            } else {
                matriz[i][j] = matriz[i - 1][j - 1] + matriz[i - 1][j];
            }
            printf("%3lld ", matriz[i][j]);
        }
        printf("\n");
    }

    return 0;
}