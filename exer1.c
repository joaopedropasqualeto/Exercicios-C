#include <stdio.h>

int main(){

    int largura;
    int altura;
    int comprimento;
    int volume;

    printf("largura = \n");
    scanf("%i", &largura);

    printf("altura = \n");
    scanf("%i", &altura);

    printf("comprimento = \n");
    scanf("%i", &comprimento);

    volume = largura*altura*comprimento;

    printf("resultado: %i", volume);



return 0;
}

