/* Leia seis valores numéricos. Crie uma função que conta quantos s˜ao
positivos e calcule a média entre eles. */

#include <stdio.h>

// conta positivos e calcula média
int contaEMedia(int *a, int *b, int *c, int *d, int *e, int *f, int *contPos, float *media) {
    *contPos = 0;
    int soma = 0;

    if (*a > 0) { *contPos = *contPos + 1; soma += *a; }
    if (*b > 0) { *contPos = *contPos + 1; soma += *b; }
    if (*c > 0) { *contPos = *contPos + 1; soma += *c; }
    if (*d > 0) { *contPos = *contPos + 1; soma += *d; }
    if (*e > 0) { *contPos = *contPos + 1; soma += *e; }
    if (*f > 0) { *contPos = *contPos + 1; soma += *f; }

    if (*contPos > 0)
        *media = (float)soma / *contPos;
    else
        *media = 0.0;
}

int main() {
    int n1, n2, n3, n4, n5, n6, positivos;
    float mediaPos;

    scanf("%d %d %d %d %d %d", &n1, &n2, &n3, &n4, &n5, &n6);

    contaEMedia(&n1, &n2, &n3, &n4, &n5, &n6, &positivos, &mediaPos);

    printf("%d numeros positivos. \nMedia: %.2f\n", positivos, mediaPos);

    return 0;
}
