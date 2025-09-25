#include <stdio.h>

int main(){

    //Variaveis da Carta 1
    char estado1;
    char codigo1 [10];
    char nomecidade1 [50];
    unsigned long int populacao1;
    int pontosturisticos1;
    float area1;
    float pib1;
    float densidadepopulacional1;
    float pibpercapita1;
    float superpoder1;

    //Variaveis da Carta 2
    char estado2;
    char codigo2 [10];
    char nomecidade2 [50];
    unsigned long int populacao2;
    int pontosturisticos2;
    float area2;
    float pib2;
    float densidadepopulacional2;
    float pibpercapita2;
    float superpoder2;

    //Entrada de Dados Carta 1
    printf("*** Carta 1 ***\n");

    printf("Estado 1: \n");
    scanf(" %c", &estado1);

    printf("Codigo 1: \n");
    scanf("%s", codigo1);

    printf("Nome da cidade 1: \n");
    scanf("%s", nomecidade1);

    printf("Populacao 1: \n");
    scanf("%lu", &populacao1);

    printf("Pontos Turisticos 1: \n");
    scanf("%d", &pontosturisticos1);

    printf("Area 1: \n");
    scanf("%f", &area1);

    printf("PIB 1: \n");
    scanf("%f", &pib1);

    //Entrada de Dados Carta 2
    printf("*** Carta 2 ***\n");

    printf("Estado 2: \n");
    scanf(" %c", &estado2);

    printf("Codigo 2: \n");
    scanf("%s", codigo2);

    printf("Nome da cidade 2: \n");
    scanf("%s", nomecidade2);

    printf("Populacao 2: \n");
    scanf("%lu", &populacao2);

    printf("Pontos Turisticos 2: \n");
    scanf("%d", &pontosturisticos2);

    printf("Area 2: \n");
    scanf("%f", &area2);

    printf("PIB 2: \n");
    scanf("%f", &pib2);

    //Procesamento de Calculos
    densidadepopulacional1 = (float) populacao1 / area1;
    pibpercapita1 = pib1 / (float) populacao1;

    densidadepopulacional2 = (float) populacao2 / area2;
    pibpercapita2 = pib2 / (float) populacao2;

    //Calculo do Super Poder
    superpoder1 = (float) populacao1 + area1 + pib1 + (float) pontosturisticos1 + pibpercapita1 + (1 / densidadepopulacional1);
    superpoder2 = (float) populacao2 + area2 + pib2 + (float) pontosturisticos2 + pibpercapita2 + (1 / densidadepopulacional2);

    //Saida de Dados
    printf("\n*** Resultados ***\n");

    printf("*** Carta 1 ***\n");
    printf("Estado 1: %c\n", estado1);
    printf("Codigo 1: %s\n", codigo1);
    printf("Nome da cidade 1: %s\n", nomecidade1);
    printf("População 1: %lu\n", populacao1);
    printf("Pontos Turisticos 1: %d\n", pontosturisticos1);
    printf("Area 1: %.2f\n", area1);
    printf("PIB 1: %.2f\n", pib1);
    printf("Densidade Populacional 1: %.2f\n", densidadepopulacional1);
    printf("PIB Percapita 1: %.2f\n", pibpercapita1);
    printf("Super Poder 1: %.2f\n", superpoder1);

    printf("\n*** Carta 2 ***\n");
    printf("Estado 2: %c\n", estado2);
    printf("Codigo 2: %s\n", codigo2);
    printf("Nome da cidade 2: %s\n", nomecidade2);
    printf("População 2: %lu\n", populacao2);
    printf("Pontos Turisticos 2: %d\n", pontosturisticos2);
    printf("Area 2: %.2f\n", area2);
    printf("PIB 2: %.2f\n", pib2);
    printf("Densidade Populacional 2: %.2f\n", densidadepopulacional2);
    printf("PIB Percapita 2: %.2f\n", pibpercapita2);
    printf("Super Poder 2: %.2f\n", superpoder2);

    //Comparações de Cada Dados
    printf("\n*** Comparação de Cartas ***\n");

    printf("População: Carta 1 venceu (%d)\n", populacao1 > populacao2);
    printf("Área: Carta 1 venceu (%d)\n", area1 > area2);
    printf("PIB: Carta 1 venceu (%d)\n", pib1 > pib2);
    printf("Pontos Turísticos: Carta 1 venceu (%d)\n", pontosturisticos1 > pontosturisticos2);
    printf("Densidade Populacional: Carta 1 venceu (%d)\n", densidadepopulacional1 < densidadepopulacional2);
    printf("PIB per Capita: Carta 1 venceu (%d)\n", pibpercapita1 > pibpercapita2);
    printf("Super Poder: Carta 1 venceu (%d)\n", superpoder1 > superpoder2);

    return 0;
}
