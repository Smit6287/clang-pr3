

#include <stdio.h>

int main() {
    int number, digit_count = 0;
    int temp;
    
    printf("=== Digit Counter ===\n");
    printf("Enter any number: ");
    scanf("%d", &number);
    
    if (number < 0) {
        number = number * (-1);
    }
    
    if (number == 0) {
        digit_count = 1;
    } else {
        temp = number;
        while (temp > 0) {
            digit_count++;
            temp = temp / 10;
        }
    }
    
    printf("Total number of digits: %d\n", digit_count);
    
    return 0;
}
