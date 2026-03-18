#include <stdio.h>

int main(){
    int x;
    printf("Informe um valor:/n ");
    scanf("%d", &x);
    if (x%2 == 0){
        printf("O valor e par");
    } else {
        printf("O valor e impar");
    }
    return 0;
}