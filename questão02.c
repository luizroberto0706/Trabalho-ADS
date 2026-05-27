//Essa biblioteca permite usar prinf e scanf.
#include <stdio.h>
//Serve para configurar idioma...
#include <locale.h>

//Todo programa tem que começar com main.
int main(){
	
//Comando utilizado para dizer ao programa para usar o idioma do sistema.
setlocale(LC_ALL, "PORTUGUESE");
	
//Serve para criar variáveis do tipo int e float.
int n1, n2;
int soma;
int div;
//Tipo float
float divreal;
	
//printf = SAÍDA DE DADOS
//Serve para mostrar coisas na tela.
printf("Digite um número:\n");
//scanf = ENTRADA DE DADOS
//Serve para ler o que o usuário digita.
scanf("%d", &n1);
	
printf("Digite um número:\n");
//serve para ler o segundo número.
scanf("%d", &n2);
	
//Faz a some entre n1 e n2.
soma = n1+n2;
//Faz a divisão entre n1 e n2.
div = n1/n2;
//Faz o casting.
divreal = (float)n1/n2;
	
//Mostra o resultado da soma na tela.
printf("\nSoma: %d\n", soma);//mostra o resultado da divisão na tela.
printf("\nDivisão inteira: %d\n", div);
// mostra o resultado da divisão real
printf("\ndivisão real: %.2f\n", divreal);
	
//Indica que o programa terminou corretamene.
return 0;	
}
