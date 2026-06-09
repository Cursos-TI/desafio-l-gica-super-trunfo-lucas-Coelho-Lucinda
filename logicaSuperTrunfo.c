#include <stdio.h>

int main()
{

    /* CARTA 1 */
    char estado1;
    char codigo1[4];
    char cidade1[50];

    int populacao1;
    float area1;
    float pib1;
    int pontos1;
    float densidade1;

    /* CARTA 2 */
    char estado2;
    char codigo2[4];
    char cidade2[50];

    int populacao2;
    float area2;
    float pib2;
    int pontos2;
    float densidade2;

    /* ATRIBUTOS */
    int atributo1;
    int atributo2;

    float valorAtributo1Carta1;
    float valorAtributo1Carta2;

    float valorAtributo2Carta1;
    float valorAtributo2Carta2;

    float somaCarta1;
    float somaCarta2;

    char *atributoNome1;
    char *atributoNome2;

    char *vencedora;

    /* ==========================
       CADASTRO CARTA 1
       ========================== */

    printf("=== CARTA 1 ===\n");

    printf("Estado: ");
    scanf(" %c", &estado1);

    printf("Codigo: ");
    scanf("%s", codigo1);

    printf("Cidade: ");
    scanf(" %[^\n]", cidade1);

    printf("Populacao: ");
    scanf("%d", &populacao1);

    printf("Area: ");
    scanf("%f", &area1);

    printf("PIB: ");
    scanf("%f", &pib1);

    printf("Pontos Turisticos: ");
    scanf("%d", &pontos1);

    /* ==========================
       CADASTRO CARTA 2
       ========================== */

    printf("\n=== CARTA 2 ===\n");

    printf("Estado: ");
    scanf(" %c", &estado2);

    printf("Codigo: ");
    scanf("%s", codigo2);

    printf("Cidade: ");
    scanf(" %[^\n]", cidade2);

    printf("Populacao: ");
    scanf("%d", &populacao2);

    printf("Area: ");
    scanf("%f", &area2);

    printf("PIB: ");
    scanf("%f", &pib2);

    printf("Pontos Turisticos: ");
    scanf("%d", &pontos2);

    /* ==========================
       CALCULO DA DENSIDADE
       ========================== */

    densidade1 = (float)populacao1 / area1;
    densidade2 = (float)populacao2 / area2;

    /* ==========================
       MENU
       ========================== */

    printf("\n=== ESCOLHA O PRIMEIRO ATRIBUTO ===\n");
    printf("1 - Populacao\n");
    printf("2 - Area\n");
    printf("3 - PIB\n");
    printf("4 - Pontos Turisticos\n");
    printf("5 - Densidade Populacional\n");
    printf("Opcao: ");
    scanf("%d", &atributo1);

    printf("\n=== ESCOLHA O SEGUNDO ATRIBUTO ===\n");
    printf("1 - Populacao\n");
    printf("2 - Area\n");
    printf("3 - PIB\n");
    printf("4 - Pontos Turisticos\n");
    printf("5 - Densidade Populacional\n");
    printf("Opcao: ");
    scanf("%d", &atributo2);

    if (atributo1 == atributo2)
    {
        printf("\nErro: escolha atributos diferentes.\n");
        return 0;
    }

    /* ==========================
       ATRIBUTO 1
       ========================== */

    switch (atributo1)
    {

    case 1:
        valorAtributo1Carta1 = populacao1;
        valorAtributo1Carta2 = populacao2;
        atributoNome1 = "Populacao";
        break;

    case 2:
        valorAtributo1Carta1 = area1;
        valorAtributo1Carta2 = area2;
        atributoNome1 = "Area";
        break;

    case 3:
        valorAtributo1Carta1 = pib1;
        valorAtributo1Carta2 = pib2;
        atributoNome1 = "PIB";
        break;

    case 4:
        valorAtributo1Carta1 = pontos1;
        valorAtributo1Carta2 = pontos2;
        atributoNome1 = "Pontos Turisticos";
        break;

    case 5:
        valorAtributo1Carta1 = -densidade1;
        valorAtributo1Carta2 = -densidade2;
        atributoNome1 = "Densidade Populacional";
        break;

    default:
        printf("\nOpcao invalida.\n");
        return 0;
    }

    /* ==========================
       ATRIBUTO 2
       ========================== */

    switch (atributo2)
    {

    case 1:
        valorAtributo2Carta1 = populacao1;
        valorAtributo2Carta2 = populacao2;
        atributoNome2 = "Populacao";
        break;

    case 2:
        valorAtributo2Carta1 = area1;
        valorAtributo2Carta2 = area2;
        atributoNome2 = "Area";
        break;

    case 3:
        valorAtributo2Carta1 = pib1;
        valorAtributo2Carta2 = pib2;
        atributoNome2 = "PIB";
        break;

    case 4:
        valorAtributo2Carta1 = pontos1;
        valorAtributo2Carta2 = pontos2;
        atributoNome2 = "Pontos Turisticos";
        break;

    case 5:
        valorAtributo2Carta1 = -densidade1;
        valorAtributo2Carta2 = -densidade2;
        atributoNome2 = "Densidade Populacional";
        break;

    default:
        printf("\nOpcao invalida.\n");
        return 0;
    }

    /* ==========================
       SOMA DOS ATRIBUTOS
       ========================== */

    somaCarta1 = valorAtributo1Carta1 + valorAtributo2Carta1;
    somaCarta2 = valorAtributo1Carta2 + valorAtributo2Carta2;

    /* ==========================
       OPERADOR TERNARIO
       ========================== */

    vencedora =
        (somaCarta1 > somaCarta2)
            ? cidade1
        : (somaCarta2 > somaCarta1)
            ? cidade2
            : "EMPATE";

    /* ==========================
       RESULTADOS
       ========================== */

    printf("\n====================================");
    printf("\nCOMPARACAO DE CARTAS");
    printf("\n====================================\n");

    printf("\nCarta 1: %s", cidade1);
    printf("\nCarta 2: %s\n", cidade2);

    printf("\n------------------------------------");
    printf("\nATRIBUTO 1: %s", atributoNome1);
    printf("\n------------------------------------\n");

    if (atributo1 == 5)
    {
        printf("%s: %.2f\n", cidade1, densidade1);
        printf("%s: %.2f\n", cidade2, densidade2);
    }
    else
    {
        printf("%s: %.2f\n", cidade1, valorAtributo1Carta1);
        printf("%s: %.2f\n", cidade2, valorAtributo1Carta2);
    }

    printf("\n------------------------------------");
    printf("\nATRIBUTO 2: %s", atributoNome2);
    printf("\n------------------------------------\n");

    if (atributo2 == 5)
    {
        printf("%s: %.2f\n", cidade1, densidade1);
        printf("%s: %.2f\n", cidade2, densidade2);
    }
    else
    {
        printf("%s: %.2f\n", cidade1, valorAtributo2Carta1);
        printf("%s: %.2f\n", cidade2, valorAtributo2Carta2);
    }

    printf("\n------------------------------------");
    printf("\nSOMA DOS ATRIBUTOS");
    printf("\n------------------------------------\n");

    printf("%s: %.2f\n", cidade1, somaCarta1);
    printf("%s: %.2f\n", cidade2, somaCarta2);

    printf("\n====================================");
    printf("\nRESULTADO FINAL");
    printf("\n====================================\n");

    if (somaCarta1 == somaCarta2)
    {
        printf("EMPATE!\n");
    }
    else
    {
        printf("Vencedora: %s\n", vencedora);
    }

    return 0;
}