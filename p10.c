/* Implemente uma função recursiva que imprima a decomposiçãao de um número inteiro N em fatores primos:
N =p1·p2·····pk. Use a função: void fatoresPrimos(int n, int divisor); A função deve imprimir
cada fator assim que ele for encontrado, sem armazenar resultados em vetores. */

#include <stdio.h>

// Imprime os fatores primos de forma recursiva
void fatoresPrimos(int n, int d) {
    if (n == 1)
        return;

    if (n % d == 0) {
        printf("%d ", d);
        fatoresPrimos(n / d, d);
    }
    else {
    fatoresPrimos(n, d + 1);
    }
}

int main() {
    int n;

    scanf("%d", &n);

    fatoresPrimos(n, 2);

    return 0;
}
