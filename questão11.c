//biblioteca que possibilita a utilização do 'printf' e do 'scanf'
#include<stdio.h>

// aqui é aonde começa o codigo, sem isso não funciona 
int main(){
	
	//duas variaveisdo tipo inteiro para utilizar no codigo
	int nota1,nota2;
	
	//uma variavel do tipo que grada numeros com casas decimais
	float a;
	
	//vai mostar na tela(digite a primeira nota) para que a pessoa possa responder
	printf("digite a primeira nota:");
	
	//vai armazenar a resposta que a pessoa digitou
	scanf("%d",&nota1);
	
	//vai mostar na tela(digite a segunda nota) para que a pessoa possa responder
	printf("digite a segunda nota:");
	
	//vai armazenar a outra resposta que a pessoa digitou
	scanf("%d",&nota2);
	
	//vai somar as duas notas que a pessoa digitou e em seguida vai dividar por 2
	//(que  foi a qunatidade de notas que a pessoa colocou), assim fazendo a media da pessoa
	a=(nota1+nota2)/2;
	
	//se a media da pessoa for 7 e 10 e todos os numeros entre eles o codigo vai pelo caminho 1                  
	if(a >= 7 && a <= 10){
		
		//caminho 1:vai mostar na tela (aprovado)
		printf("aprovado");} 
		
	//se a media da pessoa for 5 até 6.9 o codigo vai pelo caminho 2	            
	else if(a >= 5 && a < 7){
		
	//caminho 2:vai mostrar na tela (recuperação)	
		printf("recuperacao");} 
	
	//se a media da pessoa passar de 10 o codigo vai pelo caminho 3
	else if(a >= 10){
	
	//caminho 3: vai mostrar na tela(ERRO,sua media esta passando da nota 10,confira se voce colocou as notas corretaente)	
		printf("ERRO,sua media esta passando da nota 10,confira se voce colocou as notas corretaente");}
		
	//se a media da pessoa for menor que 0 o codigo vai pelo caminho 4
	else if(a < 0){
		
	//caminho 4:vai mostrar na tela (ERRO,sua media esta abaixo da nota 0,confira se voce colocou as notas corretaente)
		printf("ERRO,sua media esta abaixo da nota 0,confira se voce colocou as notas corretaente");}
		
	 //se a media da pessoa for menor q 5 o codigo vai pelo caminho 5	
	else if (a<5){
	
	//caminho 5: vai mostrar na tela(reprovado)                     
		printf("reprovado");}
		
//serve para indicar que o programa terminou corretamente		
return 0;
} 
