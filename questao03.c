#include <stdio.h>

int main() {
    int altura, opcao;

    while (1) {
        printf("Informe a altura do triangulo (maior que 1): ");
        if (scanf("%d", &altura) == 1 && altura > 1) {
            break;
        }
        printf("Valor invalido! Tente novamente.\n");
        while (getchar() != '\n');
    }

    while (1) {
        printf("Escolha o estilo:\n1 - Preenchido\n2 - Vazado\nOpcao: ");
        if (scanf("%d", &opcao) == 1 && (opcao == 1 || opcao == 2)) {
            break;
        }
        printf("Opcao invalida! Tente novamente.\n");
        while (getchar() != '\n');
    }

    printf("\nResultado:\n");
    for (int i = 1; i <= altura; i++) {
        for (int j = 1; j <= i; j++) {
            if (opcao == 1 || j == 1 || j == i || i == altura) {
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}