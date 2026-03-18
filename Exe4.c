#include <stdio.h>

int main(){
    int x, y, z;
    printf("Informe o valor dos lados do triangulo: ");
    scanf("%d%d%d", &x, &y, &z);
    if (x == y && x == z){
        printf("O triangulo eh equilatero");
    } else if (x != y && x != z){
        printf("O triangulo eh escaleno");
    } else {
        printf("O triangulo eh isoceles");
    }
    return 0;
}