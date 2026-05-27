//Essa biblioteca permite usar printf e scanf.
#include <stdio.h>
//Serve para configurar idioma...
#include <locale.h>
//Todo programa tem que começar com main.
int main(){

//Comando utilizado para dizer ao programa para usar o idioma do sistema.
setlocale(LC_ALL, "PORTUGUESE");

//Serve para criar variáveis do tipo float.
float media, frequencia;
//printf saida de dados.
//Serve para mostrar coisas na tela.
printf("Digite a media do aluno:\n");
//scanf entrada de dados.
//Serve para ler o que o usuário digita.
scanf("%f", &media);

printf("Digite a frequencia do aluno:\n");
scanf("%f", &frequencia);

//|| = OU
//Verifica se algum valor é invalido.
    if(media < 0 || media > 10 || frequencia < 0 || frequencia > 100){

        printf("Valor invalido!\n");
    }

    else{

        //&& = E
        //As duas condições precisam ser verdadeiras.
        if(media >= 7 && frequencia >= 75){

            printf("Aluno aprovado!\n");
        }

        else{

            printf("Aluno reprovado!\n");
        }

        //!=Não
        //Verifica se o aluno nao atingiu os requisitos.
        if(!(media >= 7 && frequencia >= 75)){

            printf("O aluno nao atingiu os requisitos para aprovacao.\n");
        }
    }

//Indica que o programa terminou corretamente.
return 0;
}
