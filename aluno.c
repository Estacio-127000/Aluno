#include <stdio.h>

int main(){
    int matricula, idade;
    float altura;
    char nome[50];

    printf("insira seu nome:\n");
    scanf(" %49s", nome); //49s para não estourar o buffer

    printf("Insira sua matricula:\n");
    scanf("%d", &matricula);

    printf("Insira sua idade:\n");
    scanf("%d", &idade);

    printf("Insira sua altura:\n");
    scanf("%f", &altura);

    printf("\n\n");
    printf("----------RESULTADO----------");
    printf("\n\n");

    printf("Seu nome: %s - Sua Matricula: %d \n\nSua altura: %.2f - Sua idade: %d\n\n", nome, matricula, altura, idade);


    return 0;
}