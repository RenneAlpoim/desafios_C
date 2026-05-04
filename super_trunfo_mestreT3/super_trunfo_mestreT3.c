#include <stdio.h>

int main() {

    /* =========================================================
     * CADASTRO DAS CARTAS (pré-definido conforme simplificação)
     * Atributos: estado, codigo, cidade, populacao, area,
     *            pib, pontos_turisticos, densidade, pib_per_capita
     * ========================================================= */

    // --- Carta 1 ---
    char estado1[]  = "SP";
    char codigo1[]  = "A01";
    char cidade1[]  = "São Paulo";
    int    populacao1         = 12300000;
    float  area1              = 1521.11;
    float  pib1               = 748800.0;   // em milhões de R$
    int    pontos1            = 15;
    float  densidade1         = populacao1 / area1;
    float  pib_per_capita1    = pib1 / populacao1;

    // --- Carta 2 ---
    char estado2[]  = "RJ";
    char codigo2[]  = "B01";
    char cidade2[]  = "Rio de Janeiro";
    int    populacao2         = 6775561;
    float  area2              = 1200.18;
    float  pib2               = 364878.0;   // em milhões de R$
    int    pontos2            = 12;
    float  densidade2         = populacao2 / area2;
    float  pib_per_capita2    = pib2 / populacao2;

    /* =========================================================
     * VARIÁVEIS DE CONTROLE DO JOGO
     * ========================================================= */
    int   atributo1, atributo2;   // opções escolhidas pelo jogador
    float valor1_atr1, valor2_atr1;  // valores do 1º atributo p/ cada carta
    float valor1_atr2, valor2_atr2;  // valores do 2º atributo p/ cada carta
    float soma1, soma2;              // soma dos atributos de cada carta
    char  nome_atr1[30], nome_atr2[30]; // nomes dos atributos p/ exibição

    /* =========================================================
     * EXIBIÇÃO DAS CARTAS
     * ========================================================= */
    printf("========================================\n");
    printf("        SUPER TRUNFO - NIVEL MESTRE     \n");
    printf("========================================\n\n");

    printf("CARTA 1 - %s (%s)\n", cidade1, estado1);
    printf("  Populacao:        %d hab\n",     populacao1);
    printf("  Area:             %.2f km2\n",   area1);
    printf("  PIB:              %.2f mi R$\n", pib1);
    printf("  Pontos Turisticos:%d\n",         pontos1);
    printf("  Densidade:        %.2f hab/km2\n", densidade1);
    printf("  PIB per capita:   %.2f R$\n",    pib_per_capita1);

    printf("\nCARTA 2 - %s (%s)\n", cidade2, estado2);
    printf("  Populacao:        %d hab\n",     populacao2);
    printf("  Area:             %.2f km2\n",   area2);
    printf("  PIB:              %.2f mi R$\n", pib2);
    printf("  Pontos Turisticos:%d\n",         pontos2);
    printf("  Densidade:        %.2f hab/km2\n", densidade2);
    printf("  PIB per capita:   %.2f R$\n",    pib_per_capita2);

    /* =========================================================
     * MENU 1 - ESCOLHA DO PRIMEIRO ATRIBUTO
     * ========================================================= */
    printf("\n========================================\n");
    printf("  Escolha o PRIMEIRO atributo:\n");
    printf("  1 - Populacao\n");
    printf("  2 - Area\n");
    printf("  3 - PIB\n");
    printf("  4 - Pontos Turisticos\n");
    printf("  5 - Densidade Demografica\n");
    printf("  6 - PIB per capita\n");
    printf("========================================\n");
    printf("Digite sua opcao: ");
    scanf("%d", &atributo1);

    /* Extrai valores e nome do 1º atributo escolhido */
    switch (atributo1) {
        case 1:
            valor1_atr1 = (float)populacao1;
            valor2_atr1 = (float)populacao2;
            sprintf(nome_atr1, "Populacao");
            break;
        case 2:
            valor1_atr1 = area1;
            valor2_atr1 = area2;
            sprintf(nome_atr1, "Area");
            break;
        case 3:
            valor1_atr1 = pib1;
            valor2_atr1 = pib2;
            sprintf(nome_atr1, "PIB");
            break;
        case 4:
            valor1_atr1 = (float)pontos1;
            valor2_atr1 = (float)pontos2;
            sprintf(nome_atr1, "Pontos Turisticos");
            break;
        case 5:
            valor1_atr1 = densidade1;
            valor2_atr1 = densidade2;
            sprintf(nome_atr1, "Densidade Demografica");
            break;
        case 6:
            valor1_atr1 = pib_per_capita1;
            valor2_atr1 = pib_per_capita2;
            sprintf(nome_atr1, "PIB per capita");
            break;
        default:
            printf("Opcao invalida! Encerrando.\n");
            return 1;
    }

    /*MENU 2 - ESCOLHA DO SEGUNDO ATRIBUTO (DINÂMICO)*/
    printf("\n========================================\n");
    printf("  Escolha o SEGUNDO atributo:\n");
    if (atributo1 != 1) printf("  1 - Populacao\n");
    if (atributo1 != 2) printf("  2 - Area\n");
    if (atributo1 != 3) printf("  3 - PIB\n");
    if (atributo1 != 4) printf("  4 - Pontos Turisticos\n");
    if (atributo1 != 5) printf("  5 - Densidade Demografica\n");
    if (atributo1 != 6) printf("  6 - PIB per capita\n");
    printf("========================================\n");
    printf("Digite sua opcao: ");
    scanf("%d", &atributo2);

    /* Valida que o jogador não repetiu o mesmo atributo */
    if (atributo2 == atributo1) {
        printf("Erro: voce escolheu o mesmo atributo duas vezes!\n");
        return 1;
    }

    /* Extrai valores e nome do 2º atributo escolhido */
    switch (atributo2) {
        case 1:
            valor1_atr2 = (float)populacao1;
            valor2_atr2 = (float)populacao2;
            sprintf(nome_atr2, "Populacao");
            break;
        case 2:
            valor1_atr2 = area1;
            valor2_atr2 = area2;
            sprintf(nome_atr2, "Area");
            break;
        case 3:
            valor1_atr2 = pib1;
            valor2_atr2 = pib2;
            sprintf(nome_atr2, "PIB");
            break;
        case 4:
            valor1_atr2 = (float)pontos1;
            valor2_atr2 = (float)pontos2;
            sprintf(nome_atr2, "Pontos Turisticos");
            break;
        case 5:
            valor1_atr2 = densidade1;
            valor2_atr2 = densidade2;
            sprintf(nome_atr2, "Densidade Demografica");
            break;
        case 6:
            valor1_atr2 = pib_per_capita1;
            valor2_atr2 = pib_per_capita2;
            sprintf(nome_atr2, "PIB per capita");
            break;
        default:
            printf("Opcao invalida! Encerrando.\n");
            return 1;
    }

    float soma_atr1_c1, soma_atr1_c2;
    float soma_atr2_c1, soma_atr2_c2;

    if (atributo1 == 5) {
        soma_atr1_c1 = -valor1_atr1;  // inverte: menor densidade = maior valor
        soma_atr1_c2 = -valor2_atr1;
    } else {
        soma_atr1_c1 = valor1_atr1;
        soma_atr1_c2 = valor2_atr1;
    }

    if (atributo2 == 5) {
        soma_atr2_c1 = -valor1_atr2;
        soma_atr2_c2 = -valor2_atr2;
    } else {
        soma_atr2_c1 = valor1_atr2;
        soma_atr2_c2 = valor2_atr2;
    }

    soma1 = soma_atr1_c1 + soma_atr2_c1;
    soma2 = soma_atr1_c2 + soma_atr2_c2;

    /* RESULTADO INDIVIDUAL DE CADA ATRIBUTO*/

    /* Resultado do atributo 1 */
    char *venc_atr1;
    if (atributo1 == 5) {
        /* Densidade: menor vence */
        venc_atr1 = (valor1_atr1 < valor2_atr1) ? cidade1 :
                    (valor1_atr1 > valor2_atr1) ? cidade2 : "Empate";
    } else {
        venc_atr1 = (valor1_atr1 > valor2_atr1) ? cidade1 :
                    (valor1_atr1 < valor2_atr1) ? cidade2 : "Empate";
    }

    /* Resultado do atributo 2 */
    char *venc_atr2;
    if (atributo2 == 5) {
        venc_atr2 = (valor1_atr2 < valor2_atr2) ? cidade1 :
                    (valor1_atr2 > valor2_atr2) ? cidade2 : "Empate";
    } else {
        venc_atr2 = (valor1_atr2 > valor2_atr2) ? cidade1 :
                    (valor1_atr2 < valor2_atr2) ? cidade2 : "Empate";
    }

    /* EXIBIÇÃO DO RESULTADO FINAL*/
    printf("\n========================================\n");
    printf("           RESULTADO DA RODADA          \n");
    printf("========================================\n");
    printf("Carta 1: %s (%s)\n", cidade1, estado1);
    printf("Carta 2: %s (%s)\n\n", cidade2, estado2);

    printf("Atributo 1: %s\n", nome_atr1);
    printf("  %s: %.2f\n", cidade1, valor1_atr1);
    printf("  %s: %.2f\n", cidade2, valor2_atr1);
    printf("  Vencedor: %s\n\n", venc_atr1);

    printf("Atributo 2: %s\n", nome_atr2);
    printf("  %s: %.2f\n", cidade1, valor1_atr2);
    printf("  %s: %.2f\n", cidade2, valor2_atr2);
    printf("  Vencedor: %s\n\n", venc_atr2);

    printf("Soma dos atributos (ajustada para regras do jogo):\n");
    printf("  %s: %.2f\n", cidade1, soma1);
    printf("  %s: %.2f\n\n", cidade2, soma2);

    /* Resultado final usando if-else aninhado */
    if (soma1 > soma2) {
        printf("VENCEDOR DA RODADA: %s!\n", cidade1);
    } else if (soma2 > soma1) {
        printf("VENCEDOR DA RODADA: %s!\n", cidade2);
    } else {
        printf("RESULTADO: Empate!\n");
    }

    printf("========================================\n");

    return 0;
}