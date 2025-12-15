/* Implemente uma funç˜ao: void reduz(int *a, int *b); que aplica repetidamente as regras:

    a = a − b, se a > b,
    b = b − a, se b > a.

O processo termina quando a = b. O programa deve imprimir quantas operaç˜oes foram realizadas até a
estabilização. */

#include <stdio.h>

// Aplica as regras até que a e b sejam iguais
void reduz(int *a, int *b) {
    int cont = 0;

    while (*a != *b) {
        if (*a > *b)
            *a -= *b;
        else
            *b -= *a;

        cont++;
    }

    printf("Operacoes: %d", cont);
}

int main() {
    int a, b;

    scanf("%d %d", &a, &b);

    reduz(&a, &b);

    return 0;
}
