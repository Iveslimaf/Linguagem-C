#include <stdio.h>

void simpleArraySum(void){

    //tem que mostrar as variaveis
    int numero;
    int soma = 0;

    //input de numero de entradas e lista dos numeros
    scanf("%d", &numero);
    int ar[numero];

    //input dos numeros
    for(int cont = 0; cont < numero; cont++){
        scanf("%d", &ar[cont]);
    }

    //agora irei contar os numeros positivos, negativos e zeros
    for(int cont2 = 0; cont2 < numero; cont2++){
        soma = soma + ar[cont2];
    }
    printf("%d", soma);

}

int main(){
    simpleArraySum();
    return 0;
}