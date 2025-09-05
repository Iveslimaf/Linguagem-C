#include <stdio.h>

int recurse(int n){
    if (n == 0){
        return 1;
    }
    else if (n % 2 == 0){
        return 3 + recurse(n/2);
    }
    else {
        return 4 + recurse(n - 1);
    }
    return 0;
}

int main(){
    int numero;
    int tentativas;
    scanf("%d", &tentativas);
    for (int i = 0; i < tentativas; i++){
        scanf("%d", &numero);
        printf("%d\n", recurse(numero));
    }
    return 0;
}