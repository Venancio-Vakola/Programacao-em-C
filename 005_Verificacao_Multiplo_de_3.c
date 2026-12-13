// Entrar com um número e imprimir uma das mensagens: é multiplo de 3 ou não é multiplo de 3.

#include <stdio.h>
    int main() {
    int Numero;
        printf("Insere o Número: ");
        scanf("%d", &Numero);
            if(Numero%3==0) {
                printf("É múltiplo de 3.");
                    }
            else {
                printf("Não é múltiplo de 3.");
                    }
    return 0;
    }
