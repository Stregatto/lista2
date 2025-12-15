/* Função recursiva somadigitos(int n) que retorna a soma dos digitos
de um número inteiro */

#include <stdio.h>

int somaDigitos(int n) {
    if (n == 0)
        return 0;

    return n % 10 + somaDigitos(n / 10);

}

int main() {
    int n;

    printf("\nInsira um numero: ");
    scanf("%d", &n);

    printf("\nO numero %d tem %d como a soma dos seus digitos.\n", n, somaDigitos(n));

    return 0;
}
