#ifndef CONVERSAO_H
#define CONVERSAO_H

#define DECIMAL 1
#define BINARIO 2
#define HEXADECIMAL 3

void converternum(char *buffernumeroentrada, char *buffernumdecimal, char *buffernumbasefinal, int baseinicial, int basefinal);
int converterparadecimal(char *numeroconversao, int baseinicial);
void converterparabasefinal(int numeroemdecimal, int basefinal, char *bufferbasefinal);

#endif