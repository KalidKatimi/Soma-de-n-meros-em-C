#include <stdio.h>

int main(){
    int num1, num2, s; //serão as minhas variaveis, com o int na frente indicando que são inteiros
    printf("Digite um número\n"); 
    scanf("%d", &num1); /*esse scanf serve para escanear o número ali posto, como %d indicando pra fazer a troca de texto para um número inteiro (binário)
    e &num1 usado para guardar o número que sera inserido ali*/
    
    
    printf("Digite outro número que sera somado com o primeiro\n");
    scanf("%d", &num2); // ""

    s = num1 + num2; // s aqui significa soma entre o num1 e num2 

    printf("A soma dos dois números somados é de %d\n", s); /*imprime o texto entre aspas convertendo o valor de s (binário) para texto e colocando
    no lugar do %d*/
    return 0;

}
