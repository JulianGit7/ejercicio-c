#include <stdio.h>

// Declaración de funciones
long long factorial(int n);
double potencia(double base, int exponente);

int main() {
    int numFact = 5;
    double basePot = 2.0;
    int expPot = 3;

    printf("--- Pruebas de Recursividad ---\n");
    printf("El factorial de %d es: %lld\n", numFact, factorial(numFact));
    printf("%.2f elevado a la %d es: %.2f\n", basePot, expPot, potencia(basePot, expPot));

    return 0;
}

// Función factorial
long long factorial(int n) {
    if (n <= 1) return 1;
    return n * factorial(n - 1);
}

// Función potencia
double potencia(double base, int exponente) {
    if (exponente == 0) return 1;
    if (exponente < 0) return 1 / potencia(base, -exponente);
    return base * potencia(base, exponente - 1);
}