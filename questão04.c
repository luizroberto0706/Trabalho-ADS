//Essa biblioteca permite usar printf e scanf.
#include <stdio.h>
//Serve para configurar idioma...
#include <locale.h>

//Todo programa tem que começar com main.
int main(){
	
//Comando utilizado para dizer ao programa para usar o idioma do sistema.
setlocale(LC_ALL, "PORTUGUESE");
	
//Serve para criar variáveis do tipo int.
int n1, n2;
	
//printf saida de dados.
//Serve para mostrar coisas na tela.
printf("Digite o primeiro número:\n");
    
//scanf entrada de dados.
//Serve para ler o que o usuário digita.
scanf("%d", &n1);
    
printf("Digite o segundo número\n");
scanf("%d", &n2);
    
//Verifica se o primeiro número é maior.
//Se.
if(n1>n2){
	printf("O primeiro número é maior!\n");
}
    //verifica se o segundo número é maior.
    //Se não, mas se.
    else if(n1<n2){
    printf("O segundo número é maior!\n");
}
    //O else executa quando nenhuma condição anterior for verdadeira.
    //Nesee caso os números são iguais.
    else{
    printf("Os números são iguais!\n");
}
//Indica que o programa terminou corretamente.   
return 0;
}
