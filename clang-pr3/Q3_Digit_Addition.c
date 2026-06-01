
#include <stdio.h>

int main() {
    int number, first_digit, last_digit, sum;
    int temp, digit_count = 0;
    
    printf("=== Digit Addition ===\n");
    printf("Enter any number: ");
    scanf("%d", &number);
    
    if (number < 0) {
        number = number * (-1);
    }
    
    last_digit = number % 10;
    
    temp = number;
    while (temp >= 10) {
        temp = temp / 10;
    }
    first_digit = temp;
    
    sum = first_digit + last_digit;
    
    printf("First digit: %d\n", first_digit);
    printf("Last digit: %d\n", last_digit);
    printf("The sum of the first and the last digit: %d\n", sum);
    
    return 0;
}
