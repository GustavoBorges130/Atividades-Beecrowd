#include <stdio.h>

int main() {
    int totalDias, anos, meses, dias;

    scanf("%d", &totalDias);

    anos = totalDias / 365;
    meses = (totalDias % 365) / 30;
    dias = (totalDias % 365) % 30;

    printf("%d ano(s)\n", anos);
    printf("%d mes(es)\n", meses);
    printf("%d dia(s)\n", dias);

    return 0;
}