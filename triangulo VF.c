#include <stdio.h>

void ordenar(float lados[], int n) {
    float temp;
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (lados[i] > lados[j]) {
                temp = lados[i];
                lados[i] = lados[j];
                lados[j] = temp;
            }
        }
    }
}

void verificar_triangulo(float a, float b, float c) {
    // Valida lados positivos
    if (a <= 0 || b <= 0 || c <= 0) {
        printf("Não forma triângulo: os lados devem ser maiores que zero.\n");
        return;
    }

    // Desigualdade triangular
    if (a + b <= c) {
        printf("Não forma triângulo: %.1f + %.1f não é maior que %.1f.\n", a, b, c);
        return;
    }
    if (a + c <= b) {
        printf("Não forma triângulo: %.1f + %.1f não é maior que %.1f.\n", a, c, b);
        return;
    }
    if (b + c <= a) {
        printf("Não forma triângulo: %.1f + %.1f não é maior que %.1f.\n", b, c, a);
        return;
    }

    if (a == b && b == c)
        printf("Tipo: Equilátero (todos os lados iguais)\n");
    else if (a == b || b == c || a == c)
        printf("Tipo: Isósceles (dois lados iguais)\n");
    else
        printf("Tipo: Escaleno (todos os lados diferentes)\n");

   
    float lados[3] = {a, b, c};
    ordenar(lados, 3);
    float x = lados[0], y = lados[1], z = lados[2];

    if (x*x + y*y == z*z)
        printf("Ângulo: Retângulo\n");
    else if (x*x + y*y > z*z)
        printf("Ângulo: Acutângulo (todos os ângulos agudos)\n");
    else
        printf("Ângulo: Obtusângulo (tem um ângulo obtuso)\n");

    printf("\n");
}

int main() {
    verificar_triangulo(3, 4, 5);
    verificar_triangulo(5, 5, 5);
    verificar_triangulo(5, 5, 3);
    verificar_triangulo(1, 2, 10);

    return 0;
}
