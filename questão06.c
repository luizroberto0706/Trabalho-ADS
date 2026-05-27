//Essa biblioteca permite usar printf e scanf.
#include <stdio.h>

//Serve para configurar idioma...
#include <locale.h>

//Todo programa tem que começar com main.
int main(){
//Comando utilizado para dizer ao programa para usar o idioma do sistema.
setlocale(LC_ALL, "PORTUGUESE");
	
//Vetor de char
char nome[100];
char cidade[80];
//variavel do tipo int.
int idade;
	
printf("<<<<<> Dados Do Usuário <>>>>>\n");
//printf saida de dados.
//Serve para mostrar coisas na tela.
printf("\nDigite sua idade:\n");
	
//scanf entrada de dados.
//Serve para ler o que o usuário digita.
scanf("%d", &idade);

//Mostra mensagem pedindo o nome.
printf("Digite seu nome:\n");
	
//Lê o nome digitado.
scanf("%s", &nome);
	
//Mostra mensagem pedindo a cidade.
printf("Digite sua cidade:\n");
	
//Lê a cidade digitada.
scanf(" %s", &cidade);

//Indica que o programa terminou corretamente.
return 0;
}
