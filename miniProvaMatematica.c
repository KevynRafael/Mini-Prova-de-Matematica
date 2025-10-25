#include <stdio.h>

int main(){
    //Inicialmente declaro quais vão ser as minhas variaveis.

    int resposta1, resposta2, resposta3, resposta4, resposta5;
    int nota1, nota2, nota3, nota4, nota5, resultado;

    /*Após isso irei fazer as pergutas ao usuario, aramazenar as respostas em suas respectivas
    variaaveis e dar o resultado certo ao programa, para que a cada acerto o usuario receba
    1 ponto.*/
    printf("Quanto é 5 + 3? \n");
    scanf("%d", &resposta1);

    nota1 = (resposta1 == 8);

    printf("quanto e 9 - 4? \n");
    scanf("%d", &resposta2);

    nota2 = (resposta2 == 5);

    printf("Quanto é 6 * 7? \n");
    scanf("%d", &resposta3);

    nota3 = (resposta3 == 42);

    printf("Quanto é 20 / 5? \n");
    scanf("%d", &resposta4);
  
    nota4 = (resposta4 == 4);

    printf("Qual é o quadrado de 9? \n");
    scanf("%d", &resposta5);
  
    nota5 = (resposta5 == 81);

    //Agora somo todas as notas para obter o resultado final.
  
    resultado = nota1 + nota2 + nota3 + nota4 + nota5;

    /*Ao somar as notas o sistema agora vai verificar se com o resultado final o
    usuario passou ou não no teste.*/

    if (resultado <= 3){
    printf("voce não passou\n nota final: %d\n\n", resultado);
} else {
    printf("voce passou\nNota final: %d\n\n", resultado);
    }

    return 0;
}