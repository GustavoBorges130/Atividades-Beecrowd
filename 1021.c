#include <stdio.h>

int main() {
    double valorInput;
    int totalCentavos, notas, moedas;

    scanf("%lf", &valorInput);

    totalCentavos = (int)(valorInput * 100 + 0.5);

    printf("NOTAS:\n");
    
    printf("%d nota(s) de R$ 100.00\n", totalCentavos / 10000);
    totalCentavos %= 10000;

    printf("%d nota(s) de R$ 50.00\n", totalCentavos / 5000);
    totalCentavos %= 5000;

    printf("%d nota(s) de R$ 20.00\n", totalCentavos / 2000);
    totalCentavos %= 2000;

    printf("%d nota(s) de R$ 10.00\n", totalCentavos / 1000);
    totalCentavos %= 1000;

    printf("%d nota(s) de R$ 5.00\n", totalCentavos / 500);
    totalCentavos %= 500;

    printf("%d nota(s) de R$ 2.00\n", totalCentavos / 200);
    totalCentavos %= 200;

    printf("MOEDAS:\n");

    printf("%d moeda(s) de R$ 1.00\n", totalCentavos / 100);
    totalCentavos %= 100;

    printf("%d moeda(s) de R$ 0.50\n", totalCentavos / 50);
    totalCentavos %= 50;

    printf("%d moeda(s) de R$ 0.25\n", totalCentavos / 25);
    totalCentavos %= 25;

    printf("%d moeda(s) de R$ 0.10\n", totalCentavos / 10);
    totalCentavos %= 10;

    printf("%d moeda(s) de R$ 0.05\n", totalCentavos / 5);
    totalCentavos %= 5;

    printf("%d moeda(s) de R$ 0.01\n", totalCentavos);

    return 0;
}