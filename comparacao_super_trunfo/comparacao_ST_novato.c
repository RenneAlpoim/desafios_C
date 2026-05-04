#include <stdio.h>

int main() {
    
    // ==========================================
    // PASSO 1: CADASTRAR AS DUAS CARTAS
    // ==========================================
    
    // ----- CARTA 1 -----
    char estado1[20] = "Sao Paulo";
    char codigo1[10] = "SP01";
    char cidade1[30] = "Sao Paulo";
    int populacao1 = 12300000;        // 12 milhões e 300 mil
    float area1 = 1521.11;            // área em km²
    float pib1 = 827.00;              // PIB em bilhões
    int pontos1 = 50;                 // pontos turísticos
    
    // ----- CARTA 2 -----
    char estado2[20] = "Rio de Janeiro";
    char codigo2[10] = "RJ02";
    char cidade2[30] = "Rio de Janeiro";
    int populacao2 = 6748000;         // 6 milhões e 748 mil
    float area2 = 1200.27;            // área em km²
    float pib2 = 367.00;              // PIB em bilhões
    int pontos2 = 45;                 // pontos turísticos
    
    
    // ==========================================
    // PASSO 2: CALCULAR DENSIDADE E PIB PER CAPITA
    // ==========================================
    
    // Densidade = população / área
    float densidade1 = populacao1 / area1;
    float densidade2 = populacao2 / area2;
    
    // PIB per capita = PIB (em reais) / população
    // Como o PIB está em bilhões, multiplicamos por 1.000.000.000
    float pibPerCapita1 = (pib1 * 1000000000) / populacao1;
    float pibPerCapita2 = (pib2 * 1000000000) / populacao2;
    
    
    // ==========================================
    // PASSO 3: MOSTRAR OS DADOS DAS CARTAS NA TELA
    // ==========================================
    
    printf("\n=== DADOS DAS CARTAS CADASTRADAS ===\n\n");
    
    // Exibindo CARTA 1
    printf("CARTA 1:\n");
    printf("Estado: %s\n", estado1);
    printf("Codigo: %s\n", codigo1);
    printf("Cidade: %s\n", cidade1);
    printf("Populacao: %d habitantes\n", populacao1);
    printf("Area: %.2f km²\n", area1);
    printf("PIB: R$ %.2f bilhoes\n", pib1);
    printf("Pontos turisticos: %d\n", pontos1);
    printf("Densidade demografica: %.2f hab/km²\n", densidade1);
    printf("PIB per capita: R$ %.2f\n\n", pibPerCapita1);
    
    // Exibindo CARTA 2
    printf("CARTA 2:\n");
    printf("Estado: %s\n", estado2);
    printf("Codigo: %s\n", codigo2);
    printf("Cidade: %s\n", cidade2);
    printf("Populacao: %d habitantes\n", populacao2);
    printf("Area: %.2f km²\n", area2);
    printf("PIB: R$ %.2f bilhoes\n", pib2);
    printf("Pontos turisticos: %d\n", pontos2);
    printf("Densidade demografica: %.2f hab/km²\n", densidade2);
    printf("PIB per capita: R$ %.2f\n\n", pibPerCapita2);
    
    
    // ==========================================
    // PASSO 4: ESCOLHER O ATRIBUTO PARA COMPARAR
    // ==========================================
    // MUDE AQUI O ATRIBUTO PARA TESTAR:
    // opcoes: 1 = Populacao, 2 = Area, 3 = PIB, 4 = Densidade, 5 = PIB per capita
    
    int atributo = 1;  // 1 = Populacao (pode mudar para 2, 3, 4 ou 5)
    
    
    // ==========================================
    // PASSO 5: COMPARAR AS CARTAS
    // ==========================================
    
    printf("=== COMPARACAO DE CARTAS ===\n");
    
    // Variavel que vai guardar quem venceu
    // 1 = carta 1 venceu, 2 = carta 2 venceu, 0 = empate
    int vencedor = 0;
    
    // Variaveis para guardar os valores que vamos comparar
    float valor1, valor2;
    
    // Verificando qual atributo foi escolhido
    if (atributo == 1) {
        printf("Atributo: POPULACAO\n\n");
        printf("Carta 1 - %s: %d habitantes\n", cidade1, populacao1);
        printf("Carta 2 - %s: %d habitantes\n", cidade2, populacao2);
        
        valor1 = populacao1;
        valor2 = populacao2;
        
        if (valor1 > valor2) {
            vencedor = 1;
        } else if (valor2 > valor1) {
            vencedor = 2;
        } else {
            vencedor = 0;
        }
    }
    
    if (atributo == 2) {
        printf("Atributo: AREA\n\n");
        printf("Carta 1 - %s: %.2f km²\n", cidade1, area1);
        printf("Carta 2 - %s: %.2f km²\n", cidade2, area2);
        
        valor1 = area1;
        valor2 = area2;
        
        if (valor1 > valor2) {
            vencedor = 1;
        } else if (valor2 > valor1) {
            vencedor = 2;
        } else {
            vencedor = 0;
        }
    }
    
    if (atributo == 3) {
        printf("Atributo: PIB\n\n");
        printf("Carta 1 - %s: R$ %.2f bilhoes\n", cidade1, pib1);
        printf("Carta 2 - %s: R$ %.2f bilhoes\n", cidade2, pib2);
        
        valor1 = pib1;
        valor2 = pib2;
        
        if (valor1 > valor2) {
            vencedor = 1;
        } else if (valor2 > valor1) {
            vencedor = 2;
        } else {
            vencedor = 0;
        }
    }
    
    if (atributo == 4) {
        printf("Atributo: DENSIDADE DEMOGRAFICA\n");
        printf("(menor valor vence)\n\n");
        printf("Carta 1 - %s: %.2f hab/km²\n", cidade1, densidade1);
        printf("Carta 2 - %s: %.2f hab/km²\n", cidade2, densidade2);
        
        valor1 = densidade1;
        valor2 = densidade2;
        
        // ATENCAO: aqui é o contrário! Quem tem MENOR densidade vence
        if (valor1 < valor2) {
            vencedor = 1;
        } else if (valor2 < valor1) {
            vencedor = 2;
        } else {
            vencedor = 0;
        }
    }
    
    if (atributo == 5) {
        printf("Atributo: PIB PER CAPITA\n\n");
        printf("Carta 1 - %s: R$ %.2f\n", cidade1, pibPerCapita1);
        printf("Carta 2 - %s: R$ %.2f\n", cidade2, pibPerCapita2);
        
        valor1 = pibPerCapita1;
        valor2 = pibPerCapita2;
        
        if (valor1 > valor2) {
            vencedor = 1;
        } else if (valor2 > valor1) {
            vencedor = 2;
        } else {
            vencedor = 0;
        }
    }
    
    
    // ==========================================
    // PASSO 6: MOSTRAR O RESULTADO
    // ==========================================
    
    printf("\n--- RESULTADO ---\n");
    
    if (vencedor == 1) {
        printf("Carta 1 (%s) venceu!\n", cidade1);
    } else if (vencedor == 2) {
        printf("Carta 2 (%s) venceu!\n", cidade2);
    } else {
        printf("Empate!\n");
    }
    
    printf("\n"); // só para pular uma linha no final
    
    return 0;
}