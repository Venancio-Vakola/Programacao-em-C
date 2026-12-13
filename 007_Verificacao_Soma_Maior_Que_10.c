// Construir um programa que leia dois valores numéricos inteiros e efectue a adição; caso o resultado seja maior que 10, apresentá-lo.

#include <stdio.h>
    int main() {
        int Numero1;
            printf("Introduz o primeiro número: ");
            scanf("%d", &Numero1);
        int Numero2;
            printf("Introduz o segundo número: ");
            scanf("%d", &Numero2);
        if(Numero1+Numero2>10) {
            printf("O resultado é: %d", Numero1+Numero2);
            }   
        else {
            printf("Não se aplica.");
            }
    return 0;
}
