#include <stdio.h>
#include "menu.h"

int opcoes(int *opcao) {
    printf("O que deseja fazer?\n");
    printf("1. Converter base númerica\n");
    printf("0. Encerrar Programa\n");
    scanf("%d", opcao);

    return *opcao;
}

void printbaseinicial(void) {
    printf("Qual é a base inicial do número?\n");
    printf("1. Decimal\n");
    printf("2. Binário\n");
    printf("3. Hexadecimal\n");
    printf("Digite o número correspondente: ");
}

void printbasefinal(void) {
    printf("Qual é a base final do número?\n");
    printf("1. Decimal\n");
    printf("2. Binário\n");
    printf("3. Hexadecimal\n");
    printf("Digite o número correspondente: ");
}