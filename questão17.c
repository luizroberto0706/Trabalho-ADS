//Essa biblioteca permite usar printf e scanf.
#include <stdio.h>

//Todo programa tem que começar com main.
int main(){
	
//Vetor com 5 posições.	
int v[5];
int cont;
	
//Lê os valores do vetor.
for(cont=0; cont<5; cont++){
	printf("Digite um valor\n");
	scanf("%d", &v[cont]);	
	}		
	
	
//Mostra os valores armazenados no vetor.
printf("Valores do vetor:\n");

//O for exibe todos os elementos do vetor.
for(cont=0; cont<5; cont++){
    
    //Mostrar na tela os elementos.
    printf("Elemento:%d\n", v[cont]);
    }
	
	
//Indica que o programa terminou corretamente.	
return 0;	
}
