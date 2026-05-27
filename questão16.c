//Essa biblioteca permite usar printf e scanf.
#include <stdio.h>

//Serve para configurar idioma...
#include <locale.h>

//Todo programa tem que começar com main.
int main(){
	
//Comando utilizado para dizer ao programa para usar o idioma do sistema.
setlocale(LC_ALL, "");
	
//Declarando variáveis do tipo int.
int num;
int cont;
int fat = 1;
	
//printf saida de dados.
//Serve para mostrar coisas na tela.
printf("Digite o fatorial:\n");

// entrada de dados.	
//Serve para ler o que o usuário digita.
scanf("%d", &num);
	
//O for repete do número 1 até o número digitado,
for(cont = 1; cont <= num; cont++){
//Multiplica o valor do fatorial pelo cont.	
	fat = fat*cont;
}
//Exibe o total das somas na tela.
printf("O fatorial de %d é: %d\n", num, fat);
    
//Indica que o programa terminou corretamente.
return 0;
}
