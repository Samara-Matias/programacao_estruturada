#include <stdio.h> // library that allows the use of printf() function and others to display things

int isEven( int number );

int main() {
    int number;
    printf("Type a number: ");
    scanf("%d", &number);

    int result = isEven(number);

    if (result == 1) printf("The number typed is even.");
    else printf("The number typed is odd.");

    return 0;
}

int isEven( int number ) {
    return ( number % 2 == 0 ? 1 : 0);
}