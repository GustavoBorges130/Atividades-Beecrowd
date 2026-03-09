#include <stdio.h>
#include <math.h>

int main() {
    double A, B, C, delta, r1, r2;

    if (scanf("%lf %lf %lf", &A, &B, &C) == 3) {
        delta = (B * B) - (4 * A * C);

        if (A == 0 || delta < 0) {
            printf("Impossivel calcular\n");
        } else {
            r1 = (-B + sqrt(delta)) / (2 * A);
            r2 = (-B - sqrt(delta)) / (2 * A);
            printf("R1 = %.5f\n", r1);
            printf("R2 = %.5f\n", r2);
        }
    }

    return 0;
}