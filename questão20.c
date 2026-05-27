//Biblioteca para usar printf e scanf.
#include <stdio.h>

//Todo programa tem que começar com main.
int main(){
	
//Matriz 3x3
int mat[3][3] = {{10,20,30},
	                 {40,50,60},
					 {70,80,90},};
	
//"i" vai mexer nas linhas.
int i;
	
//Mostra na tela os elementos diagonal principal.
printf("Diagonal principal:\n");
	
	//Percorre as posição pricipais em diagonal.
	for(i=0; i<3; i++){
		
		// mostra na tela as posição principais em diagonal.
		printf("%d\n", mat[i] [i]);
		
	}
	
return 0;	
}
