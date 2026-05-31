#include <stdio.h>

int main() {
    int B, L, A;

    while (1) {
        printf("Informe a largura da base B (impar >= 3): ");
        if (scanf("%d", &B) != 1 || B < 3 || B % 2 == 0) {
            printf("Erro: B deve ser impar e >= 3.\n");
            while (getchar() != '\n'); continue;
        }

        printf("Informe a largura do tronco L (impar, >= 1 e <= B/2): ");
        if (scanf("%d", &L) != 1 || L < 1 || L % 2 == 0 || L > B / 2) {
            printf("Erro: L deve ser impar, >= 1 e no maximo metade de B (%d).\n", B / 2);
            while (getchar() != '\n'); continue;
        }

        printf("Informe a altura do tronco A (>= 2 e <= B/2): ");
        if (scanf("%d", &A) != 1 || A < 2 || A > B / 2) {
            printf("Erro: A deve ser >= 2 e no maximo metade de B (%d).\n", B / 2);
            while (getchar() != '\n'); continue;
        }
        
        break; 
    }

    int centro = B / 2;

    for (int i = 1; i <= B; i += 2) {
        int espacos = (B - i) / 2;
        for (int j = 0; j < espacos; j++) printf(" ");
        for (int j = 0; j < i; j++) printf("*");
        printf("\n");
    }

    int espacos_tronco = centro - (L / 2);
    for (int i = 0; i < A; i++) {
        for (int j = 0; j < espacos_tronco; j++) printf(" ");
        for (int j = 0; j < L; j++) printf("*");
        printf("\n");
    }

    return 0;
}