#include <stdio.h>
#include "menu.h"
#include "conversao.h"

int main(void) {

    // Transformar esse conjunto de variáveis em uma struct futuramente
    int escolhamenu = 0;
    int baseinicial;
    char numeroconversao[20];
    char numeroconvertido[20];

    while (opcoes(&escolhamenu)) {
        printbaseinicial();
        scanf(" %i", &baseinicial);
        printf("Digite o número a ser convertido\n");
        scanf("%s", numeroconversao);
        converternum(numeroconversao, numeroconvertido, baseinicial);
        printf("Número convertido: %s\n", numeroconvertido);
    } 

    return 0;
}