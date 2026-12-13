//Faça um programa em linguagem C que receba a idade de uma pessoa e verifique se ela é maior de idade.
//Se a idade for igual ou superior a 18 anos, o programa deverá apresentar a mensagem «Pode entrar.».

#include <stdio.h>

int main() {
    int Idade;
    printf("Introduz a Idade. ");
   
    
    scanf("%d", &Idade);
    if(Idade>=18)  { 
        printf("Pode entrar.");
    
    }
   return 0;  
}
