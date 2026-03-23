#include <stdio.h>
#include "menu.h"
#include "conversao.h"
#include "manipulacao_string.h"

int main(void) {

    // TODO: Transformar esse conjunto de variáveis em uma struct futuramente
    int escolhamenu = 0;
    int baseinicial;
    int basefinal;
    char numeroentrada[32];
    char numeroconvertido[32];
    char numerobasefinal[32];

    while (opcoes(&escolhamenu)) {

        printbaseinicial();
        scanf(" %i", &baseinicial);
        printbasefinal();
        scanf(" %i", &basefinal);
        printf("Digite o número a ser convertido\n");
        scanf(" %s", numeroentrada);
        converternum(numeroentrada, numeroconvertido, numerobasefinal, baseinicial, basefinal);
        printf("Número convertido: %s\n", numeroconvertido);
        printf("Número na base desejada: %s\n", numerobasefinal);
    } 

    return 0;
}