//Essa biblioteca permite usar prinf e scanf.
#include <stdio.h>
//Serve para configurar idioma...
#include <locale.h>

//Todo programa tem que começar com main.
int main(){
	
//Comando utilizado para dizer ao programa para usar o idioma do sistema.
setlocale(LC_ALL, "PORTUGUESE");
	
//serve para criar variáveis do tipo int
//criando caixinhas na memória para guardar valores.
int n1, n2;
int soma;
int sub;
int mul;
int div;
	
//printf saida de dados
//Serve para mostrar coisas na tela
printf("Digite um número:\n");
//Serve para ler o que o usuário digita.
scanf("%d", &n1);
	
printf("Digite um número:\n");
//serve para ler o segundo número.
scanf("%d", &n2);
	
//Faz a soma entre n1 e n2.
soma = n1+n2;
//Faz a subtração entre n1 e n2.
sub = n1-n2;
//Faz a multipicação entre n1 e n2.
mul = n1*n2;
//Faz a divisão entre n1 e n2.
div = n1/n2;
	
//Mstra o rsultado da soma na tela.
printf("\nSoma: %d\n", soma);
//Mostra o resultado da subtração na tela.
printf("\nSubtração: %d\n", sub);
//Mostra o resultado da Multiplicação na tela.
printf("\nMultiplicação: %d\n", mul);
//Mostra o resultado da divisão na tela.
printf("\nDivisão: %d\n", div);
	
//Indica que o programa terminou corretamene.
return 0;
}
