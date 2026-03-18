#include <stdio.h>

int main(){
    int x, y, z;
    printf("Informe o valor dos angulos do triangulo: ");
    scanf("%d%d%d", &x, &y, &z);
    if (x == 90 || y == 90 || z == 90){
        printf("O triangulo retangulo");
    } else if ( x > 90 || y > 90 || z > 90){
        printf("O triangulo obtuso");
    } else {
        printf("O triangulo agudo");
    }
    return 0;
}