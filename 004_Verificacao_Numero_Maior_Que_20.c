//Entrar com um número e imprimi-lo caso seja maior que 20.

#include <stdio.h>
    int main() {
        int Numero;
    printf("Introduz o Número. ");
        scanf("%d", &Numero);

            if(Numero>20) {
                printf("O resultado é: %d", Numero);
            }
            else {
                printf("Não satisfaz a condição.");
            }
    return 0;
    }
