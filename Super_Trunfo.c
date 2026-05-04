#include <stdio.h>

int main() {

    //Carta 1
    char Estado1;
    char Codigo1[4];
    char Cidade1[50];
    int Populacao1;
    float Area1;
    float PIB1;
    int Pontos1;

    //Carta 2
    char Estado2;
    char Codigo2[4];
    char Cidade2[50];
    int Populacao2;
    float Area2;
    float PIB2;
    int Pontos2;

    printf("==Carta 1==\n");

    printf("Estado(A-H):");
    scanf("%c", &Estado1);

    printf("Codigo da Carta(ex:A01):");
    scanf("%s", Codigo1);

    printf("Nome da Cidade:");
    scanf("%c", Cidade1);

    printf("Populacao: ");
    scanf("%c", &Populacao1);

    printf("Area (km): ");
    scanf("%d", &Area1);

    printf("PIB: ");
    scanf("%d", &PIB1);

    printf("Numero de Pontos Turisticos: ");
    scanf("%d", &Pontos1);


    printf("\n=== Carta 2 ===\n");

    printf("Estado (A-H): ");
    scanf(" %c", &Estado2);

    printf("Codigo (ex: B03): ");
    scanf("%s", &Codigo2);

    printf("Nome da cidade: ");
    scanf("%c", &Cidade2);

    printf("Populacao: ");
    scanf("%d", &Populacao2);

    printf("Area (km2): ");
    scanf("%f", &Area2);

    printf("PIB: ");
    scanf("%f", &PIB2);

    printf("Numero de pontos turisticos: ");
    scanf("%d", &Pontos2);

    printf("\n === Dados das Cartas ===\n");

    printf("\n Carta 1: \n");
    printf("Estado: %c\n", Estado1);
    printf("Codigo: %s \n", Codigo1);
    printf("Cidade: %s\n", Cidade1);
    printf("Populacao: %d\n", Populacao1);
    printf("Area: %.2f km2\n", Area1);
    printf("PIB: %.2f\n", PIB1);
    printf("Pontos Turisticos: %d\n", Pontos1);

    printf("\n Carta 2:\n");
    printf("Estado: %c\n", Estado2);
    printf("Codigo: %s\n", Codigo2);
    printf("Cidade: %s\n", Cidade2);
    printf("Populacao: %d\n", Populacao2);
    printf("Area: %.2f km2\n", Area2);
    printf("PIB: %.2f\n", PIB2);
    printf("Pontos Turisticos: %d\n", Pontos2);

    return 0;

}