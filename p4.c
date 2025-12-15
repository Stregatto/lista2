/* Escreve uma função minMax(int a, int b, int c, int *min, int *max) que recebe três valores inteiros
e escreva, nos ponteiros min e max, respectivamente, o menor e o maior dos três números. */

#include <stdio.h>

// Determina o menor e o maior entre três valores
int minMax(int a, int b, int c, int *min, int *max) {
    *min = *max = a;

    if (b < *min) *min = b;
    if (c < *min) *min = c;
    if (b > *max) *max = b;
    if (c > *max) *max = c;
}


int main() {
    int a, b, c, min, max;

    scanf("%d %d %d", &a, &b, &c);

    minMax(a, b, c, &min, &max);
    printf("Min=%d Max=%d", min, max);

    return 0;
}
