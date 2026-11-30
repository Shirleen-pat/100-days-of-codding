//Q40: Write a program to find the 1’s complement of a binary number and print it.
#include <stdio.h>
int main() {
    long long binary, temp;
    int ones_complement = 0, place = 1;

    printf("Enter a binary number: ");
    scanf("%lld", &binary);

    temp = binary;

    // Calculate 1's complement
    while (temp > 0) {
        int digit = temp % 10;
        if (digit == 0) {
            ones_complement += place; // Change 0 to 1
        }
        // If digit is 1, we do nothing since it remains 0 in 1's complement
        temp /= 10;
        place *= 10; // Move to the next place value
    }

    printf("1's complement of %lld is: %d\n", binary, ones_complement);
    return 0;
}