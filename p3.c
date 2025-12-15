/*  Implementa: intsomaDiv(int n, int d) para somar recursivamente os divisores
de n menores que ele; e int ehPerfeito(int n) para indicar se o número é perfeito. */

#include <stdio.h>

// Soma recursiva dos divisores próprios
int somaDiv(int n, int d) {
    if (d == 0)
        return 0;

    if (n % d == 0)
        return d + somaDiv(n, d - 1);

    return somaDiv(n, d - 1);
}

// Verificando se um número é perfeito
int ehPerfeito(int n) {
    return somaDiv(n, n / 2) == n;
}

int main() {
    int n;

    scanf("%d", &n);

    if (ehPerfeito(n))
        printf("\nNumero perfeito.\n");
    else
        printf("\nNumero nao perfeito.\n");

    return 0;
}
