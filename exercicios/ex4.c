#include <stdio.h>

/*
 * Leia um inteiro `n` e imprima todos os números primos entre 2 e `n` (use `%` para testar divisibilidade num laço aninhado).
 */

int isPrime( int number );

int main() {
    int number;
    printf("Type a number bigger or equal to 2: ");
    scanf("%d", &number);

    if ( number < 2) {
        printf("There is no prime numbers in this interval. Try with another number.");
        return 0;
    }

    for (int i = 2; i <= number; i++) {
        int validation = isPrime( i );
        if ( validation ) printf("The number %d is a prime number in the interval between 2 and %d.\n", i, number);
    }

    return 0;
}

int isPrime( int number ) {
    int divisors_quantity = 0;

    if ( number == 1 || number == 0 ) return 0;

    for (int i = 1; i <= number; i++) {
        if ( number % i == 0 ) divisors_quantity++;
    }

    return divisors_quantity == 2 ? 1 : 0;
}