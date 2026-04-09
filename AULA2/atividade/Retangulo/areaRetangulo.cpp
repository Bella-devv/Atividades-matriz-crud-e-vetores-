#include <stdio.h>

double calculaArea1(double base, double altura) {
    return base * altura;
}

int main() {

    double base, altura, area;

    printf("Digite a base: ");
    scanf("%lf", &base);

    printf("Digite a altura: ");
    scanf("%lf", &altura);

    area = calculaArea1(base, altura);

    printf("Area do retangulo: %.2lf\n", area);

    return 0;
}
