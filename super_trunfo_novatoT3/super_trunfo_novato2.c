#include <stdio.h>
#include <string.h> // para strcmp se necessário, mas aqui usaremos apenas strings literais
#include <windows.h>
int main() {
    SetConsoleOutputCP(CP_UTF8);
    // ============================================
    // 1. DECLARAÇÃO DAS VARIÁVEIS DAS DUAS CARTAS
    // ============================================
    
    // Carta 1 - São Paulo (SP)
    char estado1[] = "São Paulo";
    char codigo1[] = "SP01";
    char nomeCidade1[] = "São Paulo";
    unsigned long int populacao1 = 12300000;      // 12,3 milhões
    float area1 = 1521.11;                       // km²
    float pib1 = 827.0;                          // bilhões de reais
    int pontosTuristicos1 = 50;
    
    // Carta 2 - Rio de Janeiro (RJ)
    char estado2[] = "Rio de Janeiro";
    char codigo2[] = "RJ02";
    char nomeCidade2[] = "Rio de Janeiro";
    unsigned long int populacao2 = 6748000;       // 6,748 milhões
    float area2 = 1200.27;                       // km²
    float pib2 = 367.0;                          // bilhões de reais
    int pontosTuristicos2 = 45;
    
    // ============================================
    // 2. CÁLCULOS DENSIDADE POPULACIONAL E PIB PER CAPITA
    // ============================================
    
    // Densidade populacional = população / área (habitantes por km²)
    float densidade1 = populacao1 / area1;
    float densidade2 = populacao2 / area2;
    
    // PIB per capita = PIB / população (em reais por pessoa)
    // Multiplicamos pib por 1e9 porque pib está em bilhões
    float pibPerCapita1 = (pib1 * 1000000000.0) / populacao1;
    float pibPerCapita2 = (pib2 * 1000000000.0) / populacao2;
    
    // ============================================
    // 3. EXIBIÇÃO DOS DADOS DAS CARTAS
    // ============================================
    
    printf("=== DADOS DAS CARTAS CADASTRADAS ===\n\n");
    
    printf("CARTA 1:\n");
    printf("Estado: %s\n", estado1);
    printf("Código: %s\n", codigo1);
    printf("Cidade: %s\n", nomeCidade1);
    printf("População: %lu habitantes\n", populacao1);
    printf("Área: %.2f km²\n", area1);
    printf("PIB: R$ %.2f bilhões\n", pib1);
    printf("Pontos turísticos: %d\n", pontosTuristicos1);
    printf("Densidade demográfica: %.2f hab/km²\n", densidade1);
    printf("PIB per capita: R$ %.2f\n\n", pibPerCapita1);
    
    printf("CARTA 2:\n");
    printf("Estado: %s\n", estado2);
    printf("Código: %s\n", codigo2);
    printf("Cidade: %s\n", nomeCidade2);
    printf("População: %lu habitantes\n", populacao2);
    printf("Área: %.2f km²\n", area2);
    printf("PIB: R$ %.2f bilhões\n", pib2);
    printf("Pontos turísticos: %d\n", pontosTuristicos2);
    printf("Densidade demográfica: %.2f hab/km²\n", densidade2);
    printf("PIB per capita: R$ %.2f\n\n", pibPerCapita2);
    
    // ============================================
    // 4. ESCOLHA DO ATRIBUTO PARA COMPARAÇÃO (FIXO NO CÓDIGO)
    // ============================================
    // Altere esta linha para testar outros atributos
    // Opções: "POPULACAO", "AREA", "PIB", "DENSIDADE", "PIB_PER_CAPITA"
    
    const char* atributo = "POPULACAO";  // <-- MUDE AQUI PARA TESTAR OUTROS
    
    // ============================================
    // 5. COMPARAÇÃO E DETERMINAÇÃO DO VENCEDOR
    // ============================================
    
    printf("=== COMPARAÇÃO DE CARTAS ===\n");
    printf("Atributo escolhido: %s\n\n", atributo);
    
    // A variável 'vencedor' armazenará qual carta venceu (1 ou 2)
    // Usamos 0 para empate
    int vencedor = 0;
    
    // Verificamos qual atributo foi escolhido usando if-else encadeado
    if (strcmp(atributo, "POPULACAO") == 0) {
        printf("Comparando população:\n");
        printf("Carta 1 - %s: %lu habitantes\n", nomeCidade1, populacao1);
        printf("Carta 2 - %s: %lu habitantes\n", nomeCidade2, populacao2);
        
        if (populacao1 > populacao2) {
            vencedor = 1;
        } else if (populacao2 > populacao1) {
            vencedor = 2;
        } else {
            vencedor = 0; // empate
        }
    }
    else if (strcmp(atributo, "AREA") == 0) {
        printf("Comparando área:\n");
        printf("Carta 1 - %s: %.2f km²\n", nomeCidade1, area1);
        printf("Carta 2 - %s: %.2f km²\n", nomeCidade2, area2);
        
        if (area1 > area2) {
            vencedor = 1;
        } else if (area2 > area1) {
            vencedor = 2;
        } else {
            vencedor = 0;
        }
    }
    else if (strcmp(atributo, "PIB") == 0) {
        printf("Comparando PIB:\n");
        printf("Carta 1 - %s: R$ %.2f bilhões\n", nomeCidade1, pib1);
        printf("Carta 2 - %s: R$ %.2f bilhões\n", nomeCidade2, pib2);
        
        if (pib1 > pib2) {
            vencedor = 1;
        } else if (pib2 > pib1) {
            vencedor = 2;
        } else {
            vencedor = 0;
        }
    }
    else if (strcmp(atributo, "DENSIDADE") == 0) {
        printf("Comparando densidade demográfica (MENOR vence):\n");
        printf("Carta 1 - %s: %.2f hab/km²\n", nomeCidade1, densidade1);
        printf("Carta 2 - %s: %.2f hab/km²\n", nomeCidade2, densidade2);
        
        // REGRA INVERTIDA: menor densidade vence
        if (densidade1 < densidade2) {
            vencedor = 1;
        } else if (densidade2 < densidade1) {
            vencedor = 2;
        } else {
            vencedor = 0;
        }
    }
    else if (strcmp(atributo, "PIB_PER_CAPITA") == 0) {
        printf("Comparando PIB per capita:\n");
        printf("Carta 1 - %s: R$ %.2f\n", nomeCidade1, pibPerCapita1);
        printf("Carta 2 - %s: R$ %.2f\n", nomeCidade2, pibPerCapita2);
        
        if (pibPerCapita1 > pibPerCapita2) {
            vencedor = 1;
        } else if (pibPerCapita2 > pibPerCapita1) {
            vencedor = 2;
        } else {
            vencedor = 0;
        }
    }
    else {
        printf("ERRO: Atributo inválido! Escolha POPULACAO, AREA, PIB, DENSIDADE ou PIB_PER_CAPITA\n");
        return 1; // encerra o programa com erro
    }
    
    // ============================================
    // 6. EXIBIÇÃO DO RESULTADO FINAL
    // ============================================
    
    printf("\n--- RESULTADO ---\n");
    
    if (vencedor == 1) {
        printf("✅ Carta 1 (%s) venceu!\n", nomeCidade1);
    } else if (vencedor == 2) {
        printf("✅ Carta 2 (%s) venceu!\n", nomeCidade2);
    } else {
        printf("⚠️ Empate!\n");
    }
    
    return 0;
}