//Biblioteca permite usar o printf e scanf.
#include <stdio.h>

//Biblioteca para configurar o idioma...
#include <locale.h>

//Todo programa tem que começar com main.
int main(){
	
//Comando serve para dizer o programa para usar o idioma do sistema (Windows)
setlocale(LC_ALL, "");

//Vetor do tipo int, e variaveis.
int vet[10] = {10,100,245,9,12,24,74,80,90,5};
int cont;	
int mai;
int pos;

//Maior recebe o vetor 0.
mai=vet[0];

//Posição maior é a 0.
pos=0;

//Faz a reptição de 1 a 9.
for(cont=1; cont<10; cont++){
	if(vet[cont]> mai){ //Verifica se o valor atual do vetor é maior.
		mai=vet[cont]; //O maior recebe novo maior caso tiver.
		
		pos=cont; //Guarda a posição do maior valor.
	}
	
}

//Mostra na tela o maior valor.
printf("Maior valor:%d\n", mai);

//Mostra na tela a posição.
printf("Posição:%d", pos);

//Indica que o código terminou corretamente.
return 0;	
}
