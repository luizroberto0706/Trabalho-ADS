//Biblioteca para usar printf e scanf.
#include <stdio.h>

//Todo programa tem que começar com main.
int main(){
	
//Matriz 2x2
int mat[2][2];

int l, c;
// variavel soma.
int soma = 0;
	
//percorre as linhas.
	for(l=0; l<2; l++){
		//percorre as colunas.
		for(c=0; c<2; c++){
		printf("Digite um valor:\n");
		
		scanf("%d", &mat[l][c]);
		
		//soma os valores da matriz.
		soma = soma+mat[l][c];	
	    }
	
	}
	
//Mostra o resultado da soma.
printf("Soma total: %d\n", soma);

//Indica que o programa terminou corretamente.
return 0;

}

