// Ler um número inteiro de 3 casas decimais e imprimir se o algarismo da casa das centenas é par ou ímpar.

#include <stdio.h>
    int main () {
        int Numero;
            printf("Insere o número inteiro de 3 algarismos: ");
            scanf("%d", &Numero);
        if(Numero<100 || Numero>999) {
            printf("Erro!, O número deve conter exatamente 3 algarismos");
        }
        if(Numero/100%2==0) {
            printf("O algarismo da casa de centenas é par.");
        }
        else {
            printf("O algarismo da casa de centenas é impar.");
        }
    return 0;
    }
