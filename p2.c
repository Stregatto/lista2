/* Função somaMultiplos(int inicio, int fim, int k) que retorna a soma de todos os
múltiplos de k no intervalo fechado [inicio,fim]. */

#include <stdio.h>

// Soma dos múltiplos de k no intervalo de início e fim
int somaMultiplos(int inicio, int fim, int k) {
    int soma = 0;

    for (int i = inicio; i <= fim; i++)
        if (i % k == 0)
            soma += i;

    return soma;
}

int main() {
    int i, f, k;

    scanf("%d %d %d", &i, &f, &k);
    printf("%d", somaMultiplos(i, f, k));

    return 0;
}
