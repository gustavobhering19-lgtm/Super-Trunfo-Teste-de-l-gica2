#include <stdio.h>

struct Carta {
    char estado[3];
    char codigo[10];
    char cidade[50];
    int populacao;
    float area;
    float pib;
    int pontosTuristicos;
};

int main() {

    // ================= CARTAS COM DADOS REAIS =================

    struct Carta c1 = {
        "SP",
        "SP01",
        "Sao Paulo",
        12300000,
        1521.11,
        828980.00,
        15
    };

    struct Carta c2 = {
        "RJ",
        "RJ01",
        "Rio de Janeiro",
        6748000,
        1182.30,
        461000.00,
        12
    };

    int opcao;

    // ================= EXIBIÇÃO DAS CARTAS =================

    printf("=== CARTA 1 ===\n");
    printf("Estado: %s\n", c1.estado);
    printf("Codigo: %s\n", c1.codigo);
    printf("Cidade: %s\n", c1.cidade);
    printf("Populacao: %d\n", c1.populacao);
    printf("Area: %.2f km²\n", c1.area);
    printf("PIB: %.2f bilhoes\n", c1.pib);
    printf("Pontos Turisticos: %d\n\n", c1.pontosTuristicos);

    printf("=== CARTA 2 ===\n");
    printf("Estado: %s\n", c2.estado);
    printf("Codigo: %s\n", c2.codigo);
    printf("Cidade: %s\n", c2.cidade);
    printf("Populacao: %d\n", c2.populacao);
    printf("Area: %.2f km²\n", c2.area);
    printf("PIB: %.2f bilhoes\n", c2.pib);
    printf("Pontos Turisticos: %d\n\n", c2.pontosTuristicos);

    // ================= MENU =================

    printf("Escolha o atributo para comparacao:\n");
    printf("1 - Populacao\n");
    printf("2 - Area\n");
    printf("3 - PIB\n");
    printf("4 - Pontos Turisticos\n");
    scanf("%d", &opcao);

    // ================= COMPARAÇÃO =================

    switch (opcao) {

    case 1:
        printf("\nComparacao por Populacao\n");
        if (c1.populacao > c2.populacao)
            printf("Carta vencedora: %s\n", c1.cidade);
        else if (c2.populacao > c1.populacao)
            printf("Carta vencedora: %s\n", c2.cidade);
        else
            printf("Empate!\n");
        break;

    case 2:
        printf("\nComparacao por Area\n");
        if (c1.area > c2.area)
            printf("Carta vencedora: %s\n", c1.cidade);
        else if (c2.area > c1.area)
            printf("Carta vencedora: %s\n", c2.cidade);
        else
            printf("Empate!\n");
        break;

    case 3:
        printf("\nComparacao por PIB\n");
        if (c1.pib > c2.pib)
            printf("Carta vencedora: %s\n", c1.cidade);
        else if (c2.pib > c1.pib)
            printf("Carta vencedora: %s\n", c2.cidade);
        else
            printf("Empate!\n");
        break;

    case 4:
        printf("\nComparacao por Pontos Turisticos\n");
        if (c1.pontosTuristicos > c2.pontosTuristicos)
            printf("Carta vencedora: %s\n", c1.cidade);
        else if (c2.pontosTuristicos > c1.pontosTuristicos)
            printf("Carta vencedora: %s\n", c2.cidade);
        else
            printf("Empate!\n");
        break;

    default:
        printf("Opcao invalida!\n");
    }

    return 0;
}

