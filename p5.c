/*  Implementa a função recursiva passos(int n) que retorna o número de operaç˜oes necessárias para reduzir
n a 1 segundo as regras: Se n é par, divide por 2. Se n é ímpar, subtrai 1. Conta quantos passos foram
realizados até atingir o valor 1. */

#include <stdio.h>

// Conta quantas operações são necessárias até chegar a 1
int passos(int n) {
    if (n == 1)
        return 0;

    if (n % 2 == 0)
        return 1 + passos(n / 2);

    return 1 + passos(n - 1);
}

int main() {
    int n;

    scanf("%d", &n);

    printf("%d", passos(n));

    return 0;
}
