/* Dados dois números inteiros X e Y , crie uma funç˜ao que calcule a soma dos números ímpares estritamente
entre eles. Se X > Y, troque-os. */

#include <stdio.h>

// Soma os ímpares estritamente entre x e y
int somaImpares(int x, int y) {
    if (x > y) {
        int t = x; x = y; y = t;
    }

    int soma = 0;

    for (int i = x + 1; i < y; i++)
        if (i % 2 != 0) soma += i;

    return soma;
}

int main() {
    int x, y;

    scanf("%d %d", &x, &y);

    printf("%d", somaImpares(x, y));

    return 0;
}
