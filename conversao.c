#include <stdio.h>
#include <string.h>
#include "conversao.h"
#include "manipulacao_string.h"

void converternum(char *buffernumeroentrada, char *buffernumdecimal, char *buffernumbasefinal, int baseinicial, int basefinal) {
    
    // Não é obrigatório em todas as conversões, porém didaticamente é melhor
    // Em caso de conversões de bases que não são múltiplos de 2 (3,7), a refatoração é menos custosa
    int numeroemdecimal = 0;

    switch (baseinicial) {
    case BINARIO:
        numeroemdecimal = converterparadecimal(buffernumeroentrada, BINARIO);
        break;
    case HEXADECIMAL:
        numeroemdecimal = converterparadecimal(buffernumeroentrada, 16);
        break;
    default:
        break;
    }
    
    switch (basefinal)
    {
    case BINARIO:
        converterparabasefinal(numeroemdecimal, BINARIO, buffernumbasefinal);
        break;
    case HEXADECIMAL:
        converterparabasefinal(numeroemdecimal, 16, buffernumbasefinal);
        break;
    default:
        break;
    }

    // Guardar o número já convertido em decimal parece estar desconectado com a real tarefa da função;
    // É necessário arrumar tanto o fluxo quanto decidir o que pertence a função converternum();
    sprintf(buffernumdecimal, "%d", numeroemdecimal); 
}


int converterparadecimal(char *numeroconversao, int baseinicial) {
    int i = 0;
    int resultado = 0;
    char c = 0;

    while (numeroconversao[i] != '\0') {
        c = numeroconversao[i]; 

        // Novo acumulador permite o cálculo de qualquer base inicial
        if(c <= '9' && c >= '0') resultado = resultado * baseinicial + (c - '0');
        else if (c <= 'F' && c >= 'A') resultado = resultado * baseinicial + (c - 'A' + 10);   
        i++;

    }
    return resultado;
}

void converterparabasefinal(int numeroemdecimal, int basefinal, char *bufferbasefinal) {
    
    int i = 0;
    int resto = 0;
    
    while (numeroemdecimal > 0) {
        resto = numeroemdecimal % basefinal;
        numeroemdecimal /= basefinal;

        if (resto <= 9 && resto >= 0) bufferbasefinal[i] = '0' + resto;
        else if (resto >= 10 && resto <= 15) bufferbasefinal[i] = 'A' + resto - 10;

        i++;
    }
    bufferbasefinal[i] = '\0';

    inverter_string(bufferbasefinal, i-1);
}