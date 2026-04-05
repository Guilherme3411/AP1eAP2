
//Blibliotecas usadas para importar Entrada e saída padrão.
#include <stdio.h>
//Blibliotecas usadas para alocação de memória, controle de processos e conversões.
#include <stdlib.h>

int main () { 
// Declara as variaveis usadas para somar dois valores inteiros no código e mostrar um resultado.
    int valor1,valor2,resultado;

    printf("\n----Calculadora simplificada apenas soma----\n");
// Pega o Valor1 do usuário.
    printf("\nDigite o valor ao qual quer somar:");
    scanf("%d",&valor1);
 // Pega o Valor2 do usuário.
    printf("\nDigite outro valor ao qual quer somar:");
    scanf("%d",&valor2);
// Calcula o Valor1 + Valor2 e retorna resultado.
    resultado = valor1 + valor2;
 // Mostra o resultado para o usuário.
    printf("\nO valor da soma e: %d",resultado);
// Retorna 0 para finalizar o código.
    return 0; 
}