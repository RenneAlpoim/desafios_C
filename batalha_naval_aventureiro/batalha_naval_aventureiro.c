#include <stdio.h>

#define TAMANHO_TABULEIRO 10
#define TAMANHO_NAVIO 3
#define AGUA 0
#define NAVIO 3

int main() {

    // === TABULEIRO 10x10 inicializado com água (0) ===
    int tabuleiro[TAMANHO_TABULEIRO][TAMANHO_TABULEIRO] = {0};

    // === VETORES DOS NAVIOS ===
    int navioHorizontal[TAMANHO_NAVIO] = {NAVIO, NAVIO, NAVIO};
    int navioVertical[TAMANHO_NAVIO]   = {NAVIO, NAVIO, NAVIO};
    int navioDiag1[TAMANHO_NAVIO]      = {NAVIO, NAVIO, NAVIO}; // diagonal ↘
    int navioDiag2[TAMANHO_NAVIO]      = {NAVIO, NAVIO, NAVIO}; // diagonal ↙

    // === COORDENADAS INICIAIS ===
    int linhaH  = 1, colunaH  = 1; // horizontal:  [1][1], [1][2], [1][3]
    int linhaV  = 4, colunaV  = 8; // vertical:    [4][8], [5][8], [6][8]
    int linhaD1 = 0, colunaD1 = 0; // diagonal ↘:  [0][0], [1][1]... CUIDADO: conflito!
    int linhaD2 = 7, colunaD2 = 9; // diagonal ↙:  [7][9], [8][8], [9][7]

    // Ajustando D1 para não sobrepor o horizontal
    linhaD1 = 3; colunaD1 = 3;     // [3][3], [4][4], [5][5]

    // === VALIDAÇÃO DE LIMITES ===
    if (colunaH + TAMANHO_NAVIO > TAMANHO_TABULEIRO) {
        printf("Erro: navio horizontal fora dos limites!\n"); return 1;
    }
    if (linhaV + TAMANHO_NAVIO > TAMANHO_TABULEIRO) {
        printf("Erro: navio vertical fora dos limites!\n"); return 1;
    }
    if (linhaD1 + TAMANHO_NAVIO > TAMANHO_TABULEIRO ||
        colunaD1 + TAMANHO_NAVIO > TAMANHO_TABULEIRO) {
        printf("Erro: navio diagonal 1 fora dos limites!\n"); return 1;
    }
    if (linhaD2 + TAMANHO_NAVIO > TAMANHO_TABULEIRO ||
        colunaD2 - (TAMANHO_NAVIO - 1) < 0) {
        printf("Erro: navio diagonal 2 fora dos limites!\n"); return 1;
    }

    // === POSICIONAMENTO: HORIZONTAL ===
    // Linha fixa, coluna avança
    for (int i = 0; i < TAMANHO_NAVIO; i++) {
        tabuleiro[linhaH][colunaH + i] = navioHorizontal[i];
    }

    // === POSICIONAMENTO: VERTICAL ===
    // Coluna fixa, linha avança
    for (int i = 0; i < TAMANHO_NAVIO; i++) {
        tabuleiro[linhaV + i][colunaV] = navioVertical[i];
    }

    // === POSICIONAMENTO: DIAGONAL ↘ ===
    // Linha e coluna avançam juntas
    for (int i = 0; i < TAMANHO_NAVIO; i++) {
        tabuleiro[linhaD1 + i][colunaD1 + i] = navioDiag1[i];
    }

    // === POSICIONAMENTO: DIAGONAL ↙ ===
    // Linha avança, coluna recua
    for (int i = 0; i < TAMANHO_NAVIO; i++) {
        tabuleiro[linhaD2 + i][colunaD2 - i] = navioDiag2[i];
    }

    // === EXIBIÇÃO DO TABULEIRO ===
    printf("=== Batalha Naval - Nivel Aventureiro ===\n\n");
    for (int i = 0; i < TAMANHO_TABULEIRO; i++) {
        for (int j = 0; j < TAMANHO_TABULEIRO; j++) {
            printf("%d ", tabuleiro[i][j]);
        }
        printf("\n");
    }

    return 0;
}