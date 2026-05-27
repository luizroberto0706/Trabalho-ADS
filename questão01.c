//Essa biblioteca permite usar prinf e scanf.
#include <stdio.h>

//Serve para configurar idioma...
#include <locale.h>

//Todo programa tem que começar com main.
int main(){
	
//Comando utilizado para dizer ao programa para usar o idioma do sistema.
setlocale(LC_ALL, "Portuguese");
	
//serve para criar uma variáveis do tipo int
int idade;
	
//serve para criar variáveis do tipo float 
float altura;
	
//serve para criar variéveis do tipo char
char n;
	
//printf = SAÍDA DE DADOS
//Serve para mostrar coisas na tela.
printf("Qual sua idade?\n");
	
//scanf = ENTRADA DE DADOS
//Serve para ler o que o usuário digita.
scanf("%d", &idade);
	
printf("Qual sua altura?\n");
scanf("%f", &altura);
	
printf("Qual é a primrira inicial do seu nome\n");
scanf(" %c", &n);
	
//O return 0; serve para finalizar o programa e indicar que deu tudo certo.
//Ele diz: o programa terminou com sucesso
return 0;
	
}
