//Essa biblioteca permite usar printf e scanf.
#include <stdio.h>

//Serve para configurar idioma...
#include <locale.h>

//Todo programa começa com main.
int main(){
	
//Comando utilizado para usar o idioma do sistema.
setlocale(LC_ALL, "portuguese");
	
//Variáveis do tipo int.
int opcao, num1, num2;
    
//O printf serve para mostrar informações na tela para o usuário.
printf(" Escolha uma opção.\n");
printf(" 1 - Soma\n");
printf(" 2 - Subtração\n");
printf(" 3 - Multiplicação\n");
printf(" 4 - Divisão\n");
printf(" Digite qualquer outro número para sair.\n");
scanf("%d", &opcao);

//Estrura de Decisão.
switch (opcao){

//Cada case representa uma opção dentro do switch.
    
case 1:
printf(" Digite:\n");
scanf("%d", &num1);
printf("Digite:\n");
scanf("%d", &num2);
printf("Resultado: %d\n", num1 + num2);
//O break serve para encerrar o switch.
break;
 
case 2:
printf(" Digite:\n");
scanf("%d", &num1);
printf("Digite:\n");
scanf("%d", &num2);
printf("Resultado: %d\n", num1 - num2);
break;

case 3:
printf(" Digite:\n");
scanf("%d", &num1);
printf("Digite:\n");
scanf("%d", &num2);
printf("Resultado: %d\n", num1 * num2);
break;

case 4:
printf(" Digite:\n");
scanf("%d", &num1);
printf("Digite:\n");
scanf("%d", &num2);
printf("Resultado: %d\n", num1 / num2);
break;
     
//Caso outro número seja escolhido. 
default:
printf(" Saindo...");
 
}
   
//Indica que o programa terminou corretamente.
return 0;
}
