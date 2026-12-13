// Faça um programa que receba um número, verifique se é par ou ímpar

#include <stdio.h>
    int main() {
        int Numero;
        printf("Introduza o número. ");
        scanf("%d", &Numero);
            if(Numero % 2==0) {
                printf("Par");
            }
            else {
                printf("impar");
            }
    return 0;
    }
