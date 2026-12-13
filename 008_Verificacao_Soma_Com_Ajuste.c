// Construir um programa que leia dois números e efectue a adição. 
// Caso o valor somado seja maior que 20, este deverá ser apresentado somando-se a ele mais 8;
// Caso o valor somado seja menor ou igual a 20, este deverá ser apresentado subtraindo-se 5.

#include <stdio.h>
    int main() {
        int Numero1;
            printf("Insira o primeiro número: ");
                scanf("%d", &Numero1);
        int Numero2;
            printf("Insira o segundo número: ");
                scanf("%d", &Numero2);
        if(Numero1+Numero2>20) {
            printf("O resultado é: %d", Numero1+Numero2+8);
        }
        else {
            printf("O resultado é: %d", Numero1+Numero2-5);
        }
    return 0;
    }
