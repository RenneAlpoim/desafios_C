#include <stdio.h>
#include <stdlib.h> // abs()

#define TAMANHO_TABULEIRO 10
#define TAMANHO_NAVIO 3
#define TAMANHO_HAB 5       // tamanho das matrizes de habilidade (5x5)
#define NAVIO 3
#define AREA_EFEITO 5

int main() {

   
    // TABULEIRO com navios do nível anterior
    
    int tabuleiro[TAMANHO_TABULEIRO][TAMANHO_TABULEIRO] = {0};

    // Reposicionando os 4 navios (herdado do Aventureiro)
    // Horizontal: linha 1, coluna 1
    for (int i = 0; i < TAMANHO_NAVIO; i++)
        tabuleiro[1][1 + i] = NAVIO;

    // Vertical: linha 4, coluna 8
    for (int i = 0; i < TAMANHO_NAVIO; i++)
        tabuleiro[4 + i][8] = NAVIO;

    // Diagonal ↘: linha 3, coluna 3
    for (int i = 0; i < TAMANHO_NAVIO; i++)
        tabuleiro[3 + i][3 + i] = NAVIO;

    // Diagonal ↙: linha 7, coluna 9
    for (int i = 0; i < TAMANHO_NAVIO; i++)
        tabuleiro[7 + i][9 - i] = NAVIO;

    
    // MATRIZES DE HABILIDADE (5x5)
    // 1 = posição afetada | 0 = não afetada
   
    int cone[TAMANHO_HAB][TAMANHO_HAB]      = {0};
    int cruz[TAMANHO_HAB][TAMANHO_HAB]      = {0};
    int octaedro[TAMANHO_HAB][TAMANHO_HAB]  = {0};

    int centro = TAMANHO_HAB / 2; // = 2 (índice central da matriz 5x5)
    int raio   = TAMANHO_HAB / 2; // = 2

    // --- CONE: expande para baixo ---
    // Na linha i, afeta colunas de (centro-i) até (centro+i)
    for (int i = 0; i < TAMANHO_HAB; i++) {
        for (int j = 0; j < TAMANHO_HAB; j++) {
            if (j >= centro - i && j <= centro + i) {
                cone[i][j] = 1;
            }
        }
    }

    // --- CRUZ: linha central OU coluna central ---
    for (int i = 0; i < TAMANHO_HAB; i++) {
        for (int j = 0; j < TAMANHO_HAB; j++) {
            if (i == centro || j == centro) {
                cruz[i][j] = 1;
            }
        }
    }

    // --- OCTAEDRO (losango): distância de Manhattan <= raio ---
    for (int i = 0; i < TAMANHO_HAB; i++) {
        for (int j = 0; j < TAMANHO_HAB; j++) {
            if (abs(i - centro) + abs(j - centro) <= raio) {
                octaedro[i][j] = 1;
            }
        }
    }


    // INTEGRAÇÃO: sobrepor habilidades ao tabuleiro
    // Ponto de origem de cada habilidade no tabuleiro
   
    int origemConeL = 2,     origemConeC = 4;   // cone centralizado em [2][4]
    int origemCruzL = 5,     origemCruzC = 2;   // cruz centralizada em [5][2]
    int origemOctL  = 7,     origemOctC  = 5;   // octaedro centralizado em [7][5]

    // --- Sobreposição do CONE ---
    for (int i = 0; i < TAMANHO_HAB; i++) {
        for (int j = 0; j < TAMANHO_HAB; j++) {
            // Calcula posição real no tabuleiro
            int linha  = origemConeL + i - raio;
            int coluna = origemConeC + j - raio;

            // Verifica limites do tabuleiro
            if (linha >= 0 && linha < TAMANHO_TABULEIRO &&
                coluna >= 0 && coluna < TAMANHO_TABULEIRO) {
                // Só marca se a habilidade afeta essa posição
                if (cone[i][j] == 1) {
                    tabuleiro[linha][coluna] = AREA_EFEITO;
                }
            }
        }
    }

    // --- Sobreposição da CRUZ ---
    for (int i = 0; i < TAMANHO_HAB; i++) {
        for (int j = 0; j < TAMANHO_HAB; j++) {
            int linha  = origemCruzL + i - raio;
            int coluna = origemCruzC + j - raio;

            if (linha >= 0 && linha < TAMANHO_TABULEIRO &&
                coluna >= 0 && coluna < TAMANHO_TABULEIRO) {
                if (cruz[i][j] == 1) {
                    tabuleiro[linha][coluna] = AREA_EFEITO;
                }
            }
        }
    }

    // --- Sobreposição do OCTAEDRO ---
    for (int i = 0; i < TAMANHO_HAB; i++) {
        for (int j = 0; j < TAMANHO_HAB; j++) {
            int linha  = origemOctL + i - raio;
            int coluna = origemOctC + j - raio;

            if (linha >= 0 && linha < TAMANHO_TABULEIRO &&
                coluna >= 0 && coluna < TAMANHO_TABULEIRO) {
                if (octaedro[i][j] == 1) {
                    tabuleiro[linha][coluna] = AREA_EFEITO;
                }
            }
        }
    }

    
    // EXIBIÇÃO FINAL DO TABULEIRO
   
    printf("=== Batalha Naval - Nivel Mestre ===\n");
    printf("[ 0=agua | 3=navio | 5=habilidade ]\n\n");

    for (int i = 0; i < TAMANHO_TABULEIRO; i++) {
        for (int j = 0; j < TAMANHO_TABULEIRO; j++) {
            printf("%d ", tabuleiro[i][j]);
        }
        printf("\n");
    }

    return 0;
}