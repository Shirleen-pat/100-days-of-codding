//Q36: Write a program to find the HCF (GCD) of two numbers.
#include <stdio.h>
int main() {
    int a, b, hcf;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    
    // Find HCF using Euclidean algorithm
    while (a != b) {
        if (a > b) {
            a = a - b;
        } else {
            b = b - a;
        }
    }
    hcf = a; // or b, since they are equal
    printf("HCF = %d\n", hcf);
    return 0;
}