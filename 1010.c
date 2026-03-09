#include <stdio.h>

int main() {
    int cod1, qte1, cod2, qte2;
    double valor1, valor2, total;

    scanf("%d %d %lf", &cod1, &qte1, &valor1);
    scanf("%d %d %lf", &cod2, &qte2, &valor2);

    total = (qte1 * valor1) + (qte2 * valor2);

    printf("VALOR A PAGAR: R$ %.2f\n", total);

    return 0;
}