#include <stdio.h>

void inverter_string(char *string, int indexultimochar) {
    char *primeirochar = string;
    char *ultimochar = string + indexultimochar;
    
    while (primeirochar < ultimochar) {
        char temp = *primeirochar;
        *primeirochar = *ultimochar;
        *ultimochar = temp;

        primeirochar++;
        ultimochar--;
    }
}