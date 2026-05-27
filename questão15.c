//Essa biblioteca permite usar printf e scanf.
#include <stdio.h>

//Serve para configurar idioma...
#include <locale.h>

//Todo programa tem que começar com main.
int main(){
	
//Comando serve para dizer o programa para usar o idioma do sistema.
setlocale(LC_ALL, "");
	
//Declarando variáveis do tipo int.
int num;
int soma = 0;
int cont;
	
//Cria repetição 1 até 5.
for(cont=1; cont<=5; cont++){
	printf("Digite o %d número:\n", cont);
		
	//Serve para ler o que o usuário digita.
	scanf("%d", &num);
		
	//Soma dos números.
	soma = soma+num;
}
	
//Exibe o total das somas na tela.
printf("Soma total é: %d\n", soma);
	
//Indica que o programa terminou corretamente.	
return 0;
}
