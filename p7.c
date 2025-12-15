/* Um número é palíndromo quando permanece igual ao ser lido de trás para frente. Implemente duas funç˜oes:
int inverte(int n, int acumulador) que inverte o número recursivamente; int ehPalindromo(int n)
que retorna 1 se o número for palíndromo e 0 caso contrário. */

#include <stdio.h>

// Inverte um número usando recursão
int inverte(int n, int acc) {
    if (n == 0)
        return acc;

    return inverte(n / 10, acc * 10 + n % 10);
}

// Verifica se o número é palíndromo
int ehPalindromo(int n) {
    return n == inverte(n, 0);
}

int main() {
    int n;

    scanf("%d", &n);

    printf("%d", ehPalindromo(n));

    return 0;
}
