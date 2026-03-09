#include <stdio.h>

int main() {
    char nome[100];
    double salarioFixo, totalVendas, totalReceber;

    if (scanf("%s %lf %lf", nome, &salarioFixo, &totalVendas) == 3) {
        totalReceber = salarioFixo + (totalVendas * 0.15);
        printf("TOTAL = R$ %.2f\n", totalReceber);
    }

    return 0;
}