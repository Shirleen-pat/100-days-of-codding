//Q39: Write a program to find the product of odd digits of a number.
#include <stdio.h>
int main() {
    int num, product = 1, digit;
    int has_odd_digit = 0; // Flag to check if there are any odd digits

    printf("Enter a positive integer: ");
    scanf("%d", &num);

    while(num > 0) {
        digit = num % 10; // Get the last digit
        if(digit % 2 != 0) { // Check if the digit is odd
            product *= digit; // Multiply it to the product
            has_odd_digit = 1; // Set the flag
        }
        num /= 10; // Remove the last digit
    }

    if(has_odd_digit) {
        printf("Product of odd digits = %d\n", product);
    } else {
        printf("No odd digits found in the number.\n");
    }

    return 0;
}