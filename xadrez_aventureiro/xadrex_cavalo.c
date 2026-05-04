#include <stdio.h>

int main() {

    /* =============================================
     * TORRE — usa for
     * Move 5 casas para a direita
     * ============================================= */
    int casasTorre = 5;

    for (int i = 0; i < casasTorre; i++) {
        printf("Direita\n");
    }

    /* =============================================
     * BISPO — usa while
     * Move 5 casas na diagonal: Cima + Direita
     * ============================================= */
    int casasBispo = 5;
    int j = 0;

    while (j < casasBispo) {
        printf("Cima\n");
        printf("Direita\n");
        j++;
    }

    /* =============================================
     * RAINHA — usa do-while
     * Move 8 casas para a esquerda
     * ============================================= */
    int casasRainha = 8;
    int k = 0;

    do {
        printf("Esquerda\n");
        k++;
    } while (k < casasRainha);

    /* =============================================
     * CAVALO — loops ANINHADOS (for + while)
     * Move em "L": 2 casas para baixo, 1 para esquerda
     * ============================================= */

    // Linha em branco separando o Cavalo
    printf("\n");

    int casasVerticais = 2;   // trecho longo do "L"
    int casasHorizontal = 1;  // trecho curto do "L"

    // Loop externo (for): controla o movimento vertical (2x para baixo)
    for (int v = 0; v < casasVerticais; v++) {
        printf("Baixo\n");
    }

    // Loop interno (while): controla o movimento horizontal (1x para esquerda)
    int h = 0;
    while (h < casasHorizontal) {
        printf("Esquerda\n");
        h++;
    }

    return 0;
}