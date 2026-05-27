//Essa biblioteca permite usar printf e scanf.
#include <stdio.h>

//Serve para configurar idioma...
#include <locale.h>

//Todo programa começa com main.
int main(){
	
//Comando utilizado para usar o idioma do sistema.
setlocale(LC_ALL, "PORTUGUESE");
	
//Variáveis do tipo int.
int num;
	
//printf = saída de dados.
//Mostra mensagem na tela.
printf("Digite um número\n");
	
//scanf = entrada de dados.
//Lê a temperatura digitada.
scanf("%d", &num);
	
//Estrura de Decisão.
if(num% 2 == 0){
		printf("É par!");
	}
	else{
		printf("É impar!");
	}

//Indica que o programa terminou corretamente.	
return 0;
}
