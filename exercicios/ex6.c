#include <stdio.h>

int factorial ( int number );

int main() {
    int number, result;
    printf("Type a number: ");
    scanf("%d", &number);

    result = factorial( number );

    printf("The factorial of the number %d is %d.", number, result);

    return 0;
}

int factorial( int number ) {
    int result = 1;

    for ( int i = 1; i <= number; i++ ) {
        result = result * i;
    }

    return result;
}