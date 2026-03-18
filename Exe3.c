#include <stdio.h>

int main(){
    int lados;
    printf("Informe a quantidade de lados: ");
    scanf("%d", &lados);
    if (lados == 3){
        printf("O poligono e um triangulo");
    } else if (lados == 4){
        printf("O poligono e um quadrado");
    } else if (lados == 5){
        printf("O poligono e um pentagono");
    }else{
        printf("Poligono não identificado");
    }
    return 0;
}