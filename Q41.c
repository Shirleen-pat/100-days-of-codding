//Q41: Write a program to swap the first and last digit of a number.
#include <stdio.h>
int main() {
    int num, first_digit, last_digit, num_digits = 0, temp_num, swapped_num;

    printf("Enter a positive integer: ");
    scanf("%d", &num);

    // Store the last digit
    last_digit = num % 10;

    // Count the number of digits and find the first digit
    temp_num = num;
    while (temp_num > 0) {
        first_digit = temp_num % 10; // Get the last digit (which will be the first digit in the next iteration)
        temp_num /= 10;              // Remove the last digit
        num_digits++;
    }

    // Calculate the swapped number
    swapped_num = last_digit * pow(10, num_digits - 1) + (num / 10) % (int)pow(10, num_digits - 2) * 10 + first_digit;

    printf("Number after swapping first and last digit: %d\n", swapped_num);
    return 0;
}