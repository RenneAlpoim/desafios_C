#include <stdio.h>
#include <windows.h>

int main(){
    SetConsoleOutputCP(CP_UTF8);

    //CARTA 1 
    char estado1 [20] = "São Paulo";
    char codigo1 [10] = "SP01";
    char cidade1 [30] = "São Paulo";
    int populacao1 = 12300000;
    float area1 = 1521.11;
    float pib1 = 827.00;
    int pontos1 = 50;

        //CARTA 2
    char estado2[20] = "Rio de Janeiro";
    char codigo2[10] = "RJ02";
    char cidade2[30] = "Rio de Janeiro";
    int populacao2 = 6748000;
    float area2 = 1200.27;
    float pib2 = 367.00;
    int pontos2 = 45;

    //Cálculos Atributos
    float densidade1 = populacao1/ area1;
    float densidade2 = populacao2/area2;
    float pibPerCapita1 = (pib1*1000000000) / populacao1;
    float pibPerCapita2 = (pib2*1000000000) / populacao2;

    //Exibição dados
    printf("\n*** Dados da Carta 1 ***\n\n");
    printf("Carta1 - (%s) %s (%s)\n",codigo1, cidade1, estado1);
    printf("População: %d | Área: %.2f | PIB: %.2f bilhões | Pontos: %d\n",
            populacao1, area1, pib1, pontos1);
    printf("Densidade: %.2f hab/m² | PIB per capta: R$%.2f\n\n", densidade1, pibPerCapita1);
    
    printf("\n*** Dados da Carta 2 ***\n\n");
    printf("Carta2 - (%s) %s (%s)\n",codigo2, cidade2, estado2);
    printf("População: %d | Área: %.2f | PIB: %.2f bilhões | Pontos: %d\n",
            populacao2, area2, pib2, pontos2);
    printf("Densidade: %.2f hab/m² | PIB per capta: R$%.2f\n\n", densidade2, pibPerCapita2);
    //Menu
    int opcao, vencedor;
    float valor1,valor2;

    do{
        printf("\n=== MENU SUPER TRUNFO ===\n");
        printf("Escolha o atributo para comparar:\n");
        printf("1 - Populacao\n");
        printf("2 - Area\n");
        printf("3 - PIB\n");
        printf("4 - Densidade Demografica (menor vence)\n");
        printf("5 - PIB per capita\n");
        printf("6 - Sair\n");
        printf("Digite sua opcao: ");
        scanf("%d", &opcao);
    
    switch (opcao)
    {
    case 1:
        printf("--- Comparando População ---\n");
        printf("%s: %d habitantes\n", cidade1,populacao2);
        printf("%s: %d habitantes\n", cidade2, populacao2);

        valor1 = populacao1;
        valor2 = populacao2;

        if(valor1 > valor2){
            vencedor = 1;
        } else if(valor2 > valor1){
            vencedor = 2;
        } else{
            vencedor = 0;
        }
        break;
        
    case 2: 
        printf("\n--- Comparando AREA ---\n");
        printf("%s: %.2f km²\n", cidade1, area1);
        printf("%s: %.2f km²\n", cidade2, area2);
        
        valor1 = area1;
        valor2 = area2;
        
        if (valor1 > valor2) {
            vencedor = 1;
        } else if (valor2 > valor1) {
            vencedor = 2;
        } else {
            vencedor = 0;
        }
        break;

    case 3: 
        printf("\n--- Comparando PIB ---\n");
        printf("%s: R$ %.2f bilhoes\n", cidade1, pib1);
        printf("%s: R$ %.2f bilhoes\n", cidade2, pib2);
                
        valor1 = pib1;
        valor2 = pib2;
                
        if (valor1 > valor2) {
            vencedor = 1;
        } else if (valor2 > valor1) {
            vencedor = 2;
        } else {
            vencedor = 0;
        }
        break;

        case 4: 
        printf("\n--- Comparando Densidade Demográfica ---\n");
        printf("(ATENCAO: menor valor vence)\n");
        printf("%s: %.2f hab/km²\n", cidade1, densidade1);
        printf("%s: %.2f hab/km²\n", cidade2, densidade2);

        valor1 = densidade1;
        valor2 = densidade2;
                
        if (valor1 < valor2) {
            vencedor = 1;
        } else if (valor2 < valor1) {
            vencedor = 2;
        } else {
            vencedor = 0;
        }
        break;

    case 5: 
        printf("\n--- Comparando PIB PER CAPITA ---\n");
        printf("%s: R$ %.2f\n", cidade1, pibPerCapita1);
        printf("%s: R$ %.2f\n", cidade2, pibPerCapita2);
        
        valor1 = pibPerCapita1;
        valor2 = pibPerCapita2;
        
        if (valor1 > valor2) {
            vencedor = 1;
        } else if (valor2 > valor1) {
            vencedor = 2;
        } else {
            vencedor = 0;
        }
        break;

    case 6: // Sair
        printf("\nSaindo do jogo...\n");
        break;

    default:
        printf("\nOPCAO INVALIDA! Digite um numero de 1 a 6.\n");
        break;
    }
    if (opcao >= 1 && opcao <= 5) {
        printf("\n=== RESULTADO ===\n");
            if (vencedor == 1) {
                printf("🏆 VENCEDOR: %s (%s)!\n", cidade1, estado1);
            } else if (vencedor == 2) {
                printf("🏆 VENCEDOR: %s (%s)!\n", cidade2, estado2);
            } else {
                printf("⚠️ EMPATE!\n");
            }
        }
    }while(opcao != 6);
            printf("\nObrigado por jogar Super Trunfo!\n");
    
    return 0;
}