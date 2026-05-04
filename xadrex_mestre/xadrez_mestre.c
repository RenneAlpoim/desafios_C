#include <stdio.h>

void moverTorre(int casas) {
    if (casas <= 0) return;        // caso-base: para a recursão
    printf("Direita\n");
    moverTorre(casas - 1);         // chamada recursiva com n-1
}


void moverRainha(int casas) {
    if (casas <= 0) return;        // caso-base
    printf("Esquerda\n");
    moverRainha(casas - 1);        // chamada recursiva com n-1
}


void moverBispo(int casas) {
    if (casas <= 0) return;        // caso-base

    // Loop externo: 1 passo vertical por chamada recursiva
    for (int vertical = 0; vertical < 1; vertical++) {
        printf("Cima\n");

        // Loop interno: 1 passo horizontal (diagonal = cima + direita)
        for (int horizontal = 0; horizontal < 1; horizontal++) {
            printf("Direita\n");
        }
    }

    moverBispo(casas - 1);         // recursão para o próximo passo diagonal
}


void moverCavalo() {
    int vertical = 0;    // controla casas para cima
    int horizontal = 0;  // controla casas para direita

    // Loop externo: itera pelas 2 casas verticais + 1 horizontal
    // Condição múltipla: continua enquanto ainda há movimento a fazer
    for (vertical = 0, horizontal = 0;
         vertical < 2 || horizontal < 1;
         vertical++) {

        // Se ainda há casas verticais a percorrer
        if (vertical < 2) {
            printf("Cima\n");
            continue;   // volta ao topo do loop sem executar o trecho abaixo
        }

        // Loop interno: executa o movimento horizontal após as 2 casas verticais
        while (horizontal < 1) {
            printf("Direita\n");
            horizontal++;
        }

        break;  // encerra o loop externo após completar o movimento em L
    }
}

int main() {

    // Torre: 5 casas para a direita (recursiva)
    printf("=== Torre ===\n");
    moverTorre(5);

    printf("\n");

    // Bispo: 5 casas na diagonal Cima+Direita (recursiva + loops aninhados)
    printf("=== Bispo ===\n");
    moverBispo(5);

    printf("\n");

    // Rainha: 8 casas para a esquerda (recursiva)
    printf("=== Rainha ===\n");
    moverRainha(8);

    printf("\n");

    // Cavalo: 2 cima + 1 direita (loops aninhados complexos)
    printf("=== Cavalo ===\n");
    moverCavalo();

    return 0;
}