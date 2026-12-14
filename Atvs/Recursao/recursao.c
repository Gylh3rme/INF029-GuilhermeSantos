// 1 - faça uma função recursiva que calcule e retorne o fatorial de um numero inteiro n

#include <stdio.h>

int fat(int n);
int fib(int n);
int fib2(int n, int a, int b);

int main() {
    int n = 10;


    printf("Sequencia de fibbonacci ate o %dº termo:\n", n);
    for (int i = 0; i < n; i++) {

        printf("%d\n", fib(i));
    }
    return 0;
}

int fat(int n) {

    if (n <= 1) {
        return n;
    }

    return n * fat(n - 1);
}

// 2 - Faça uma função recursiva que calcule e retorne o N-ésimo termo da sequência de Fibonacci.
// Alguns números desta sequência são : 0, 1, 1, 2, 3, 5, 8, 13, 21, 34, 55, 89...

int fib(int n) {

    if (n == 1) {
        return 1;
    }
    if (n == 0) {
        return 0;
    }

    return fib(n - 1) + fib(n - 2);
}

int fib2(int n, int a, int b) {

    if (n == 0) {
        return a;
    }

    return fib2(n - 1, b, a + b);
}