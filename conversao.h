#ifndef CONVERSAO_H
#define CONVERSAO_H

#define DECIMAL 1
#define BINARIO 2
#define HEXADECIMAL 3

void converternum(char *bufferpreconversao, char *bufferposconversao, int baseinicial);
int converterparadecimal(char *numeroconversao, int baseinicial);
int binarioparadecimal(char *numeroconversao);
int hexparadecimal(char *numeroconversao);

#endif