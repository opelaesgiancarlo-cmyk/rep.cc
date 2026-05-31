#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;

    while (1) {
        printf("Informe o valor de N (maior ou igual a 3): ");
        if (scanf("%d", &n) == 1 && n >= 3) {
            break;
        }
        printf("Valor invalido! N deve ser >= 3.\n");
        while (getchar() != '\n');
    }

    int **matriz = (int **)malloc(n * sizeof(int *));
    for (int i = 0; i < n; i++) {
        matriz[i] = (int *)malloc(n * sizeof(int));
    }

    int valor = 1;
    int linha_inicio = 0, linha_fim = n - 1;
    int col_inicio = 0, col_fim = n - 1;

    while (linha_inicio <= linha_fim && col_inicio <= col_fim) {
        for (int i = col_inicio; i <= col_fim; i++) {
            matriz[linha_inicio][i] = valor++;
        }
        linha_inicio++;

        for (int i = linha_inicio; i <= linha_fim; i++) {
            matriz[i][col_fim] = valor++;
        }
        col_fim--;

        if (linha_inicio <= linha_fim) {
            for (int i = col_fim; i >= col_inicio; i--) {
                matriz[linha_fim][i] = valor++;
            }
            linha_fim--;
        }

        if (col_inicio <= col_fim) {
            for (int i = linha_fim; i >= linha_inicio; i--) {
                matriz[i][col_inicio] = valor++;
            }
            col_inicio++;
        }
    }

    int maior_valor = n * n;
    int largura_coluna = 0;
    while (maior_valor > 0) {
        largura_coluna++;
        maior_valor /= 10;
    }

    printf("\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%*d ", largura_coluna, matriz[i][j]);
        }
        printf("\n");
    }

    for (int i = 0; i < n; i++) free(matriz[i]);
    free(matriz);

    return 0;
}