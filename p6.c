/* Dois números s˜ao amigos se a soma dos divisores próprios de um é igual ao outro, e vice-versa. Implemente:
int somaDivisores(int n, int d) para somar divisores de modo recursivo; int amigos(int a, intb) para
determinar se s˜ao números amigos */

#include <stdio.h>

// Soma dos divisores próprios
int somaDivisores(int n, int d) {
    if (d == 0)
        return 0;

    if (n % d == 0)
        return d + somaDivisores(n, d - 1);

    return somaDivisores(n, d - 1);
}

// Verifica se dois números são amigos
int amigos(int a, int b) {
    return somaDivisores(a, a/2) == b && somaDivisores(b, b/2) == a;
}

int main() {
    int a, b;

    scanf("%d %d", &a, &b);

    if (amigos(a, b))
        printf("Amigos");
    else
        printf("Nao amigos");

    return 0;
}
