#include <stdio.h>

int main() {
    int montante = 50;
    float cambio = 5.22;
    float sobra = montante / cambio;
    
    printf("Com R$50,00 voce pode comprar %.2f", sobra);
    return 0;
}