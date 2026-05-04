#include <stdio.h>

int main() {
       // 1. TORRE: 5 casas para a direita
    printf("=== Movimento da Torre ===\n");
    printf("Movendo 5 casas para a direita:\n\n");
    
    for (int passo = 0; passo < 5; passo++) {
        printf("Direita\n");
    }
    printf("\n"); // Linha em branco para organizar a saída
    
   
    // 2. BISPO: 5 casas na diagonal (cima + direita)
    
    printf("=== Movimento do Bispo ===\n");
    printf("Movendo 5 casas na diagonal (cima/direita):\n\n");
    
    int casasPercorridas = 0;  // Variável de controle
    while (casasPercorridas < 5) {
        printf("Cima, Direita\n");
        casasPercorridas++;    // Incremento manual - NÃO ESQUEÇA!
    }
    printf("\n");
    
    
    // 3. RAINHA: 8 casas para a esquerda
   
    printf("=== Movimento da Rainha ===\n");
    printf("Movendo 8 casas para a esquerda:\n\n");
    
    int movimentos = 0;
    do {
        printf("Esquerda\n");
        movimentos++;
    } while (movimentos < 8);
    printf("\n");
    
    // ============================================
    // Bônus: Mensagem final com resumo
    // ============================================
    printf("=== Resumo dos movimentos ===\n");
    printf("Torre: 5 casas para direita (loop FOR)\n");
    printf("Bispo: 5 casas diagonal cima/direita (loop WHILE)\n");
    printf("Rainha: 8 casas para esquerda (loop DO-WHILE)\n");
    
    return 0;  // Indica que o programa terminou com sucesso
}