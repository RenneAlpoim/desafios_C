#include <stdio.h>
#include <windows.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    
    // DECLARAÇÃO DAS VARIÁVEIS — CARTA 1
    
    char estado1;
    char codigo1[10];
    char cidade1[50];
    int populacao1;
    float area1;
    float pib1;
    int pontos1;
    float densidade1;    // calculada: populacao / area
    float pibPerCapita1; // calculada: pib / populacao

    
    // DECLARAÇÃO DAS VARIÁVEIS — CARTA 2
    
    char estado2;
    char codigo2[10];
    char cidade2[50];
    int populacao2;
    float area2;
    float pib2;
    int pontos2;
    float densidade2;
    float pibPerCapita2;

    
    // ENTRADA DE DADOS — CARTA 1
    
    printf("=== Cadastro da Carta 1 ===\n");

    printf("Estado (letra A-H): ");
    scanf(" %c", &estado1); // espaço antes de %c evita capturar '\n' residual

    printf("Codigo da carta (ex: A01): ");
    scanf("%s", codigo1);

    printf("Nome da cidade: ");
    scanf("%s", cidade1); // lê apenas uma palavra; use fgets para nomes compostos

    printf("Populacao: ");
    scanf("%d", &populacao1);

    printf("Area (km2): ");
    scanf("%f", &area1);

    printf("PIB (bilhoes de reais): ");
    scanf("%f", &pib1);

    printf("Numero de pontos turisticos: ");
    scanf("%d", &pontos1);

    
    // CÁLCULOS — CARTA 1
    // Casting explícito em populacao1 para evitar divisão inteira
    
    densidade1    = (float)populacao1 / area1;
    pibPerCapita1 = (pib1 * 1e9f) / (float)populacao1; // PIB em bilhões → converte para reais

    
    // ENTRADA DE DADOS — CARTA 2
    
    printf("\n=== Cadastro da Carta 2 ===\n");

    printf("Estado (letra A-H): ");
    scanf(" %c", &estado2);

    printf("Codigo da carta (ex: B02): ");
    scanf("%s", codigo2);

    printf("Nome da cidade: ");
    scanf("%s", cidade2);

    printf("Populacao: ");
    scanf("%d", &populacao2);

    printf("Area (km2): ");
    scanf("%f", &area2);

    printf("PIB (bilhoes de reais): ");
    scanf("%f", &pib2);

    printf("Numero de pontos turisticos: ");
    scanf("%d", &pontos2);

    
    // CÁLCULOS — CARTA 2
    
    densidade2    = (float)populacao2 / area2;
    pibPerCapita2 = (pib2 * 1e9f) / (float)populacao2;

    
    printf("\n=== Carta 1 ===\n");
    printf("Estado: %c\n", estado1);
    printf("Codigo: %s\n", codigo1);
    printf("Nome da Cidade: %s\n", cidade1);
    printf("Populacao: %d\n", populacao1);
    printf("Area: %.2f km2\n", area1);
    printf("PIB: %.2f bilhoes de reais\n", pib1);
    printf("Numero de Pontos Turisticos: %d\n", pontos1);
    printf("Densidade Populacional: %.2f hab/km2\n", densidade1);
    printf("PIB per Capita: %.2f reais\n", pibPerCapita1);

    printf("\n=== Carta 2 ===\n");
    printf("Estado: %c\n", estado2);
    printf("Codigo: %s\n", codigo2);
    printf("Nome da Cidade: %s\n", cidade2);
    printf("Populacao: %d\n", populacao2);
    printf("Area: %.2f km2\n", area2);
    printf("PIB: %.2f bilhoes de reais\n", pib2);
    printf("Numero de Pontos Turisticos: %d\n", pontos2);
    printf("Densidade Populacional: %.2f hab/km2\n", densidade2);
    printf("PIB per Capita: %.2f reais\n", pibPerCapita2);

    return 0;
}