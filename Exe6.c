#include <stdio.h>

int main(){
    int h1, h2, m1, m2, aux;
    printf("Informe a idade de dois homens: ");
    scanf("%d%d", &h1, &h2);
    printf("\nInforme a idade de duas mulheres: ");
    scanf("%d%d", &m1, &m2);
    if (h1 > h2){
        aux = h1;
        h1 = h2;
        h2 = aux;
    }

    if (m1 > m2){
        aux = m1;
        m1 = m2;
        m2 = aux;
    }
    printf("\nA soma da idade do homem mais velho com a mulher mais nova eh: %d", h2 + m1);
    printf("\nO produto da idade do homem mais novo com a mulher mais velha: %d", m2 * h1);

    return 0;
}