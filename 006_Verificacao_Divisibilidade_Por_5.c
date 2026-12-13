//Entrar com um número e informar se ele é ou não divisível por 5

#include<stdio.h>
    int main() {
        int Numero;
            printf("Introduz o Número: ");
            scanf("%d", &Numero);
        if(Numero%5==0) {
            printf("É divisível por 5.");
        }

        else {
            printf("Não é divisível por 5.");
        }
        return 0;
    }
