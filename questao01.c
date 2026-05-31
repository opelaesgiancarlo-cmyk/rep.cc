#include <stdio.h>

int main() {
    int tamanho, opcao;

    while (1) {
        printf("Informe o tamanho do lado do quadrado (maior que 1): ");
        if (scanf("%d", &tamanho) == 1 && tamanho > 1) {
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
    for (int i = 0; i < tamanho; i++) {
        for (int j = 0; j < tamanho; j++) {
            if (opcao == 1 || i == 0 || i == tamanho - 1 || j == 0 || j == tamanho - 1) {
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}