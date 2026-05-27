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
printf("Digite um número;\n");
    
//scanf = entrada de dados.
//Lê a temperatura digitada.
scanf("%d", &num);
    
//Estrura de Decisão.
if(num>0){
    	printf("Esse número é positivo\n");
	}
	else if (num<0){
		printf("Esse número é negativo\n");
	}
	else{
		printf("Esse número é 0");
	}
 	
//Indica que o programa terminou corretamente.	
return 0;
 }
