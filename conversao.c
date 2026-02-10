#include "conversao.h"
#include <stdio.h>
#include <string.h>

void converternum(char *bufferpreconversao, char *bufferposconversao, int baseinicial) {
    
    // Não é obrigatório em todas as conversões, porém didaticamente é melhor
    // Em caso de conversões de bases que não são múltiplos de 2 (3,7), a refatoração é menos custosa
    int numeroemdecimal = converterparadecimal(bufferpreconversao, baseinicial);
    
    // TODO: Implementar a opção de converter para outro base pós decimal

    sprintf(bufferposconversao, "%d", numeroemdecimal);
}

int converterparadecimal(char *numeroconversao, int baseinicial) {
    int numerobasedecimal = 0;

    switch (baseinicial) {
    case BINARIO:
        numerobasedecimal = binarioparadecimal(numeroconversao);
        break;
    case HEXADECIMAL:
        numerobasedecimal = hexparadecimal(numeroconversao);
        break;
    default:
        break;
    }

    return numerobasedecimal;
}

int binarioparadecimal(char *numeroconversao) {
    int i = 0;
    int tamanhoarray = strlen(numeroconversao) - 1;
    int resultado = 0;
    // Sabendo o tamanho do array, seria melhor um for, ajustar a lógica posteriormente para ou permanecer
    // Um while ou trocar para for
    char c;
    while (numeroconversao[i] != '\0') {
        c = numeroconversao[i];
        resultado += (c - '0') << tamanhoarray;  
        tamanhoarray--;
        i++;
    }
    return resultado;
}

int hexparadecimal(char *numeroconversao) {
    int i = 0;
    int tamanhoarray = strlen(numeroconversao) - 1;
    int resultado = 0;
    char c;

    while (numeroconversao[i] != '\0') {
        c = numeroconversao[i];
        if (c <= '9' && c >= '0') {
            resultado += (c - '0') << (4 * tamanhoarray);
        }
        else {
            resultado += (c - 'A' + 10) << (4 * tamanhoarray);
        }
        tamanhoarray--;
        i++;
    }

    return resultado;
}