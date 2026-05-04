#include <stdio.h>

// Constantes do jogo
#define TAMANHO_TABULEIRO 10
#define TAMANHO_NAVIO 3
#define AGUA 0
#define NAVIO 3

int main() {

    // TABULEIRO
    int tabuleiro[TAMANHO_TABULEIRO][TAMANHO_TABULEIRO] = {0};

    // NAVIOS 
 
    int navioHorizontal[TAMANHO_NAVIO] = {NAVIO, NAVIO, NAVIO};
    int navioVertical[TAMANHO_NAVIO]   = {NAVIO, NAVIO, NAVIO};

    // === COORDENADAS INICIAIS ===
    
    int linhaH  = 2, colunaH = 3;

    // Navio vertical: começa na linha 5, coluna 7
    // Ocupará: [5][7], [6][7], [7][7]
    int linhaV  = 5, colunaV = 7;

    // === VALIDAÇÃO DE LIMITES ===
   
    if (colunaH + TAMANHO_NAVIO > TAMANHO_TABULEIRO) {
        printf("Erro: navio horizontal fora dos limites!\n");
        return 1;
    }
    if (linhaV + TAMANHO_NAVIO > TAMANHO_TABULEIRO) {
        printf("Erro: navio vertical fora dos limites!\n");
        return 1;
    }

    // === POSICIONAMENTO DO NAVIO HORIZONTAL ===
   
    for (int i = 0; i < TAMANHO_NAVIO; i++) {
        tabuleiro[linhaH][colunaH + i] = navioHorizontal[i];
    }

    // === POSICIONAMENTO DO NAVIO VERTICAL ===
    
    for (int i = 0; i < TAMANHO_NAVIO; i++) {
        tabuleiro[linhaV + i][colunaV] = navioVertical[i];
    }

    // === EXIBIÇÃO DO TABULEIRO ===
   
    printf("Tabuleiro Batalha Naval:\n\n");
    for (int i = 0; i < TAMANHO_TABULEIRO; i++) {
        for (int j = 0; j < TAMANHO_TABULEIRO; j++) {
            printf("%d ", tabuleiro[i][j]); // espaço entre elementos
        }
        printf("\n"); // quebra de linha ao final de cada linha da matriz
    }

    return 0;
}