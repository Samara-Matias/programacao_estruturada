#include <stdio.h>

int isEven( int number );

int main() {
    int number, result;

    printf("Type a number: ");
    scanf("%d", &number);
    result = isEven( number );

    if ( result == 1 ) printf("The number is even.");
    else printf("The number is odd.");
    return 0;
}

int isEven( int number ) {
    return number & 1 ? 0: 1;
    // return (number & 1) == 0;
}