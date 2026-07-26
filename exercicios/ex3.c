#include <stdio.h>

int main() {
    float sum = 0.0;
    int quantity_numbers = 0;
    int number;
    printf("Type a number: ");
    scanf("%d", &number);

    while ( number != 0 ) {
        sum = sum + number;
        quantity_numbers++;

        printf("Type a number: ");
        scanf("%d", &number);
    }

    float average = quantity_numbers != 0 ? sum/quantity_numbers : 0;

    printf("The sum of the %d typed numbers is: %f", quantity_numbers, sum);
    printf("\nThe average of the sum is: %f", average);

    return 0;
}