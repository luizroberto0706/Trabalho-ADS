//Essa biblioteca permite usar printf e scanf.
#include <stdio.h>

//Serve para configurar idioma...
#include <locale.h>

//Todo programa começa com main.
int main(){

//Comando utilizado para usar o idioma do sistema.
setlocale(LC_ALL, "PORTUGUESE");

//Variáveis do tipo float.
float cel;
float fah;

//printf = saída de dados.
//Mostra mensagem na tela.
printf("Digite a temperatura em Celsius:\n");

//scanf = entrada de dados.
//Lê a temperatura digitada.
scanf("%f", &cel);

//Fórmula para converter Celsius em Fahrenheit.
fah = (9 * cel / 5) + 32;

//Mostra o resultado da conversão.
//( %.2f ) serve para deixar duas casa decimais.
printf("Temperatura em Fahrenheit: %.2f\n", fah);

//Indica que o programa terminou corretamente.
return 0;
}
