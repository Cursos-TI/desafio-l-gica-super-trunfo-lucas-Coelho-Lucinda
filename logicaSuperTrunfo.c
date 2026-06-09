#include <stdio.h>

// Desafio Super Trunfo - Países
// Tema 2 - Comparação das Cartas
// Este código inicial serve como base para o desenvolvimento do sistema de comparação de cartas de cidades.
// Siga os comentários para implementar cada parte do desafio.

int main()
{
    // Definição das variáveis para armazenar as propriedades das cidades
    // Você pode utilizar o código do primeiro desafio

    // Cadastro das Cartas:
    // Implemente a lógica para solicitar ao usuário que insira os dados das cidades
    // utilizando a função scanf para capturar as entradas.
    // utilize o código do primeiro desafio

    // Exemplo:
    // printf("Digite o código da cidade: ");
    // scanf("%s", codigo);
    //
    // (Repita para cada propriedade)

    // Comparação de Cartas:
    // Desenvolva a lógica de comparação entre duas cartas.
    // Utilize estruturas de decisão como if, if-else para comparar atributos como população, área, PIB, etc.

    // Exemplo:
    // if (populacaoA > populacaoB) {
    //     printf("Cidade 1 tem maior população.\n");
    // } else {
    //     printf("Cidade 2 tem maior população.\n");
    // }

    // Exibição dos Resultados:
    // Após realizar as comparações, exiba os resultados para o usuário.
    // Certifique-se de que o sistema mostre claramente qual carta venceu e com base em qual atributo.

    // Exemplo:
    // printf("A cidade vencedora é: %s\n", cidadeVencedora);

    /* CARTA 1 */
    char estado1;
    char codigo1[4];
    char cidade1[50];
    unsigned long int populacao1;
    float area1;
    float pib1;
    int pontos1;

    /* CARTA 2 */
    char estado2;
    char codigo2[4];
    char cidade2[50];
    unsigned long int populacao2;
    float area2;
    float pib2;
    int pontos2;

    float densidade1;
    float densidade2;

    int opcao;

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
    scanf("%lu", &populacao1);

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
    scanf("%lu", &populacao2);

    printf("Area: ");
    scanf("%f", &area2);

    printf("PIB: ");
    scanf("%f", &pib2);

    printf("Pontos Turisticos: ");
    scanf("%d", &pontos2);

    /* ==========================
       CALCULOS
       ========================== */

    densidade1 = populacao1 / area1;
    densidade2 = populacao2 / area2;

    /* ==========================
       MENU
       ========================== */

    printf("\n=== ATRIBUTOS ===\n");
    printf("1 - Populacao\n");
    printf("2 - Area\n");
    printf("3 - PIB\n");
    printf("4 - Pontos Turisticos\n");
    printf("5 - Densidade Populacional\n");

    printf("\nEscolha um atributo: ");
    scanf("%d", &opcao);

    printf("\n=========================\n");
    printf("RESULTADO DA COMPARACAO\n");
    printf("=========================\n");

    switch (opcao)
    {

    case 1:

        printf("Atributo: Populacao\n\n");

        printf("%s: %lu\n", cidade1, populacao1);
        printf("%s: %lu\n", cidade2, populacao2);

        if (populacao1 > populacao2)
        {

            printf("\nVencedora: %s\n", cidade1);
        }
        else if (populacao2 > populacao1)
        {

            printf("\nVencedora: %s\n", cidade2);
        }
        else
        {

            /* COMPARACAO ANINHADA */
            if (pib1 > pib2)
                printf("\nEmpate na Populacao.\nDesempate pelo PIB: %s\n", cidade1);
            else if (pib2 > pib1)
                printf("\nEmpate na Populacao.\nDesempate pelo PIB: %s\n", cidade2);
            else
                printf("\nEmpate Total!\n");
        }

        break;

    case 2:

        printf("Atributo: Area\n\n");

        printf("%s: %.2f\n", cidade1, area1);
        printf("%s: %.2f\n", cidade2, area2);

        if (area1 > area2)
            printf("\nVencedora: %s\n", cidade1);
        else if (area2 > area1)
            printf("\nVencedora: %s\n", cidade2);
        else
            printf("\nEmpate!\n");

        break;

    case 3:

        printf("Atributo: PIB\n\n");

        printf("%s: %.2f\n", cidade1, pib1);
        printf("%s: %.2f\n", cidade2, pib2);

        if (pib1 > pib2)
            printf("\nVencedora: %s\n", cidade1);
        else if (pib2 > pib1)
            printf("\nVencedora: %s\n", cidade2);
        else
            printf("\nEmpate!\n");

        break;

    case 4:

        printf("Atributo: Pontos Turisticos\n\n");

        printf("%s: %d\n", cidade1, pontos1);
        printf("%s: %d\n", cidade2, pontos2);

        if (pontos1 > pontos2)
            printf("\nVencedora: %s\n", cidade1);
        else if (pontos2 > pontos1)
            printf("\nVencedora: %s\n", cidade2);
        else
            printf("\nEmpate!\n");

        break;

    case 5:

        printf("Atributo: Densidade Populacional\n\n");

        printf("%s: %.2f\n", cidade1, densidade1);
        printf("%s: %.2f\n", cidade2, densidade2);

        if (densidade1 < densidade2)
            printf("\nVencedora: %s\n", cidade1);
        else if (densidade2 < densidade1)
            printf("\nVencedora: %s\n", cidade2);
        else
            printf("\nEmpate!\n");

        break;

    default:
        printf("Opcao invalida!\n");
    }

    return 0;
}
