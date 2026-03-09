#include <stdio.h>

int main() {
    int numero, horas;
    double valorPorHora, salario;

    scanf("%d", &numero);
    scanf("%d", &horas);
    scanf("%lf", &valorPorHora);

    salario = horas * valorPorHora;

    printf("NUMBER = %d\n", numero);
    printf("SALARY = U$ %.2f\n", salario);

    return 0;
}