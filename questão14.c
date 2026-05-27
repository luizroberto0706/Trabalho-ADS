//Essa biblioteca permite usar printf e scanf.
#include <stdio.h>

//Todo programa começa com main.
int main(){
	
//Declarando variáveis do tipo int.
int num;
int cont;

// printf sainda de dados.	
printf("Digite a tabuada:");

//scanf entrada de dados.
scanf("%d", &num);
	
//Cria repetição 1 até 10.
for(cont=1; cont<=10; cont++){
	//Mostra a multiplicação da tabuada.
	printf("%d * %d = %d\n", num,cont, num*cont);
}
	
//Indica que o programa terminou corretamente.
return 0;	
}
