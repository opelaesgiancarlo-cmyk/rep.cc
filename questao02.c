#include <stdio.h>

int main() {
    int n;

    while (1) {
        printf("Informe o valor de N (maior ou igual a 2): ");
        if (scanf("%d", &n) == 1 && n >= 2) {
            break;
        }
        printf("Valor invalido! Digite um numero >= 2.\n");
        while (getchar() != '\n');
    }

    for (int i = 1; i <= n; i++) {
        for (int j = 0; j < (n - i) * 2; j++) {
            printf(" ");
        }
        for (int j = 1; j <= i; j++) {
            printf("%d ", j);
        }
        for (int j = i - 1; j >= 1; j--) {
            printf("%d ", j);
        }
        printf("\n");
    }

    return 0;
}