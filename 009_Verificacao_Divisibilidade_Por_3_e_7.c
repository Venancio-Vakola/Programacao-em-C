// Entrar com um número e informar se ele é divisível por 3 e por 7.

#include <stdio.h>
    int main () {
        int Numero;
            printf("Insira o número: ");
            scanf("%d", &Numero);
        if(Numero%3==0 && Numero%7==0) {
            printf("O número inserido é divisível por 3 e 7.");
        }
        else {
            printf("O número inserido não é divisível por 3 e 7.");
        }
    return 0;  
    }
