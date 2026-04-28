#include <stdio.h>
#include <stdlib.h>

int main(){
    float peso = 82.5;
    float altura = 1.70;
    float IMC;
    
    IMC = peso / (altura*altura);
    printf("Peso: %f, Altura: %f, IMC: %f", peso, altura, IMC);
    return 0;
}