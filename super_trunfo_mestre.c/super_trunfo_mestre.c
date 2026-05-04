#include <stdio.h>
#include <windows.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    // Variaveis da carta 1
    char estado_carta1;
    char codigo_carta1[10];
    char nome_cidade_carta1[50];
    unsigned long int populacao_carta1;
    float area_carta1;
    float pib_carta1;
    int pontos_turisticos_carta1;
    float densidade_populacional_carta1;
    float pib_per_capita_carta1;
    float super_poder_carta1;

    // Variaveis da carta 2
    char estado_carta2;
    char codigo_carta2[10];
    char nome_cidade_carta2[50];
    unsigned long int populacao_carta2;
    float area_carta2;
    float pib_carta2;
    int pontos_turisticos_carta2;
    float densidade_populacional_carta2;
    float pib_per_capita_carta2;
    float super_poder_carta2;

    // Variaveis para armazenar o resultado das comparacoes (1 = carta 1 vence, 0 = carta 2 vence)
    int resultado_populacao;
    int resultado_area;
    int resultado_pib;
    int resultado_pontos;
    int resultado_densidade;
    int resultado_pib_per_capita;
    int resultado_super_poder;

    // Leitura dos dados da carta 1
    printf("=== Cadastro da Carta 1 ===\n");

    printf("Digite o estado (letra de A a H): ");
    scanf(" %c", &estado_carta1);

    printf("Digite o codigo da carta (exemplo: A01): ");
    scanf("%s", codigo_carta1);

    printf("Digite o nome da cidade: ");
    scanf("%s", nome_cidade_carta1);

    printf("Digite a populacao da cidade: ");
    scanf("%lu", &populacao_carta1);

    printf("Digite a area da cidade em km2: ");
    scanf("%f", &area_carta1);

    printf("Digite o PIB da cidade em bilhoes de reais: ");
    scanf("%f", &pib_carta1);

    printf("Digite o numero de pontos turisticos da cidade: ");
    scanf("%d", &pontos_turisticos_carta1);

    // Leitura dos dados da carta 2
    printf("\n=== Cadastro da Carta 2 ===\n");

    printf("Digite o estado (letra de A a H): ");
    scanf(" %c", &estado_carta2);

    printf("Digite o codigo da carta (exemplo: B02): ");
    scanf("%s", codigo_carta2);

    printf("Digite o nome da cidade: ");
    scanf("%s", nome_cidade_carta2);

    printf("Digite a populacao da cidade: ");
    scanf("%lu", &populacao_carta2);

    printf("Digite a area da cidade em km2: ");
    scanf("%f", &area_carta2);

    printf("Digite o PIB da cidade em bilhoes de reais: ");
    scanf("%f", &pib_carta2);

    printf("Digite o numero de pontos turisticos da cidade: ");
    scanf("%d", &pontos_turisticos_carta2);

    // Calculando a densidade populacional da carta 1
    // Formula: populacao dividido pela area
    densidade_populacional_carta1 = (float)populacao_carta1 / area_carta1;

    // Calculando o PIB per capita da carta 1
    // Formula: PIB em reais (por isso multiplica por 1 bilhao) dividido pela populacao
    pib_per_capita_carta1 = (pib_carta1 * 1000000000.0f) / (float)populacao_carta1;

    // Calculando o super poder da carta 1
    // Formula: soma de todos os atributos numericos
    // O inverso da densidade e usado porque quanto menor a densidade maior o poder
    super_poder_carta1 = (float)populacao_carta1
                       + area_carta1
                       + pib_carta1
                       + (float)pontos_turisticos_carta1
                       + pib_per_capita_carta1
                       + (1.0f / densidade_populacional_carta1);

    // Calculando a densidade populacional da carta 2
    densidade_populacional_carta2 = (float)populacao_carta2 / area_carta2;

    // Calculando o PIB per capita da carta 2
    pib_per_capita_carta2 = (pib_carta2 * 1000000000.0f) / (float)populacao_carta2;

    // Calculando o super poder da carta 2
    super_poder_carta2 = (float)populacao_carta2
                       + area_carta2
                       + pib_carta2
                       + (float)pontos_turisticos_carta2
                       + pib_per_capita_carta2
                       + (1.0f / densidade_populacional_carta2);

    // Exibindo os dados da carta 1
    printf("\n=== Carta 1 ===\n");
    printf("Estado: %c\n", estado_carta1);
    printf("Codigo: %s\n", codigo_carta1);
    printf("Nome da Cidade: %s\n", nome_cidade_carta1);
    printf("Populacao: %lu\n", populacao_carta1);
    printf("Area: %.2f km2\n", area_carta1);
    printf("PIB: %.2f bilhoes de reais\n", pib_carta1);
    printf("Numero de Pontos Turisticos: %d\n", pontos_turisticos_carta1);
    printf("Densidade Populacional: %.2f hab/km2\n", densidade_populacional_carta1);
    printf("PIB per Capita: %.2f reais\n", pib_per_capita_carta1);
    printf("Super Poder: %.2f\n", super_poder_carta1);

    // Exibindo os dados da carta 2
    printf("\n=== Carta 2 ===\n");
    printf("Estado: %c\n", estado_carta2);
    printf("Codigo: %s\n", codigo_carta2);
    printf("Nome da Cidade: %s\n", nome_cidade_carta2);
    printf("Populacao: %lu\n", populacao_carta2);
    printf("Area: %.2f km2\n", area_carta2);
    printf("PIB: %.2f bilhoes de reais\n", pib_carta2);
    printf("Numero de Pontos Turisticos: %d\n", pontos_turisticos_carta2);
    printf("Densidade Populacional: %.2f hab/km2\n", densidade_populacional_carta2);
    printf("PIB per Capita: %.2f reais\n", pib_per_capita_carta2);
    printf("Super Poder: %.2f\n", super_poder_carta2);

    // Comparando os atributos das duas cartas
    // O operador > retorna 1 se verdadeiro e 0 se falso
    // Para densidade o operador e < porque menor densidade significa maior poder
    resultado_populacao      = populacao_carta1 > populacao_carta2;
    resultado_area           = area_carta1 > area_carta2;
    resultado_pib            = pib_carta1 > pib_carta2;
    resultado_pontos         = pontos_turisticos_carta1 > pontos_turisticos_carta2;
    resultado_densidade      = densidade_populacional_carta1 < densidade_populacional_carta2;
    resultado_pib_per_capita = pib_per_capita_carta1 > pib_per_capita_carta2;
    resultado_super_poder    = super_poder_carta1 > super_poder_carta2;

    // Exibindo o resultado das comparacoes
    printf("\n=== Comparacao de Cartas ===\n");
    printf("Populacao: Carta 1 venceu (%d)\n",             resultado_populacao);
    printf("Area: Carta 1 venceu (%d)\n",                  resultado_area);
    printf("PIB: Carta 1 venceu (%d)\n",                   resultado_pib);
    printf("Pontos Turisticos: Carta 1 venceu (%d)\n",     resultado_pontos);
    printf("Densidade Populacional: Carta 1 venceu (%d)\n", resultado_densidade);
    printf("PIB per Capita: Carta 1 venceu (%d)\n",        resultado_pib_per_capita);
    printf("Super Poder: Carta 1 venceu (%d)\n",           resultado_super_poder);

    return 0;
}