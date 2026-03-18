#include <stdio.h>

int main(){
    int x, y, z;
    printf("Informe três valores: ");
    scanf("%d%d%d", &x, &y, &z);
    if (x < y && x < z){
        printf("O numero %d eh menor. A soma dos maiores eh: %d", x, y+z);
    } else if (y < x && y < z){
        printf("O numero %d eh menor. A soma dos maiores eh: %d", y, x+z);
    } else {
        printf("O numero %d eh menor. A soma dos maiores eh: %d", z, x+y);
    }
    return 0;
}