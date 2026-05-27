//Essa biblioteca permite usar printf e scanf.
#include <stdio.h>

//Serve para configurar idioma...
#include <locale.h>

//Todo programa começa com main.
int main(){

//Comando utilizado para usar o idioma do sistema.
setlocale(LC_ALL, "PORTUGUESE");

//Variáveis do tipo int.
int num;
int ant;
int suc;

//printf saida de dados.
//Mostra mensagem na tela.
printf("Digite um numero inteiro:\n");

//scanf entrada de dados.
//Lê o número digitado pelo usuário.
scanf("%d", &num);

//Calcula o antecessor do número.
ant = num - 1;

//Calcula o sucessor do número.
suc = num + 1;

//Mostra o número digitado.
printf("\nNumero digitado: %d\n", num);

//Mostra o antecessor.
printf("Antecessor: %d\n", ant);

//Mostra o sucessor.
printf("Sucessor: %d\n", suc);

//Indica que o programa terminou corretamente.
return 0;
}
