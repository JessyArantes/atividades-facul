#include <stdio.h>
int main() {
    // Declaração das variáveis para armazenar os dados das cartas
    char estado1, estado2;
    char codigo1[4], codigo2[4];
    char cidade1[50], cidade2[50];
    unsigned long int populacao1, populacao2; // Usando unsigned long int para população
    float area1, area2;
    float pib1, pib2;
    int pontos_turisticos1, pontos_turisticos2;
    // Variáveis para armazenar os cálculos
    float densidade_populacional1, densidade_populacional2;
    float pib_per_capita1, pib_per_capita2;
    float super_poder1, super_poder2;
    // Entrada de dados para a primeira carta
    printf("Digite os dados da Carta 1:\n");
    printf("Estado (A-H): ");
    scanf(" %c", &estado1);
    printf("Código da Carta (ex: A01): ");
    scanf("%s", codigo1);
    printf("Nome da Cidade: ");
    scanf(" [^\n]", cidade1); // Lê até a nova linha
    printf("População: ");
    scanf("%lu", &populacao1);
    printf("Área (em km²): ");
    scanf("%f", &area1);
    printf("PIB (em bilhões de reais): ");
    scanf("%f", &pib1);
    printf("Número de Pontos Turísticos: ");
    scanf("%d", &pontos_turisticos1);
    // Cálculo da densidade populacional e PIB per capita para a primeira carta
    densidade_populacional1 = (float)populacao1 / area1;
    pib_per_capita1 = (pib1 * 1e9) / populacao1; // PIB em reais
    printf("Área (em km²): ");
    scanf("%f", &area2);
    printf("PIB (em bilhões de reais): ");
    scanf("%f", &pib2);
    printf("Número de Pontos Turísticos: ");
    scanf("%d", &pontos_turisticos2);
    // Cálculo da densidade populacional e PIB per capita para a segunda carta
    densidade_populacional2 = (float)populacao2 / area2;
    pib_per_capita2 = (pib2 * 1e9) / populacao2; // PIB em reais
    // Cálculo do Super Poder
    super_poder1 = (float)populacao1 + area1 + (pib1 * 1e9) + pontos_turisticos1 + pib_per_capita1 + (1 / densidade_populacional1);
    super_poder2 = (float)populacao2 + area2 + (pib2 * 1e9) + pontos_turisticos2 + pib_per_capita2 + (1 / densidade_populacional2);
    // Comparação de atributos
    printf("\nComparação de Cartas:\n");
    // Comparação da população
    printf("População: Carta 1 venceu (%d)\n", populacao1 > populacao2);
    
    // Comparação da área
    printf("Área: Carta 1 venceu (%d)\n", area1 > area2);
    
    // Comparação do PIB
    printf("PIB: Carta 1 venceu (%d)\n", (pib1 * 1e9) > (pib2 * 1e9));
    
    // Comparação do número de pontos turísticos
    printf("Pontos Turísticos: Carta 1 venceu (%d)\n", pontos_turisticos1 > pontos_turisticos2);
    
    // Comparação da densidade populacional
    printf("Densidade Populacional: Carta 2 venceu (%d)\n", densidade_populacional1 > densidade_populacional2);
    
    // Comparação do PIB per capita
    printf("PIB per Capita: Carta 1 venceu (%d)\n", pib_per_capita1 > pib_per_capita2);
    
    // Comparação do Super Poder
    printf("Super Poder: Carta 1 venceu (%d)\n", super_poder1 > super_poder2);
    return 0;

    }