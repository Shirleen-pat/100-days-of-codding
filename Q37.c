//Q37: Write a program to find the LCM of two numbers.
#include <stdio.h>
int main() {
    int a, b, lcm;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    
    // Calculate LCM using the formula: LCM(a, b) = (a * b) / HCF(a, b)
    int hcf_a = a, hcf_b = b;
    
    // Find HCF using Euclidean algorithm
    while (hcf_a != hcf_b) {
        if (hcf_a > hcf_b) {
            hcf_a = hcf_a - hcf_b;
        } else {
            hcf_b = hcf_b - hcf_a;
        }
    }
    
    lcm = (a * b) / hcf_a; // or hcf_b, since they are equal
    printf("LCM = %d\n", lcm);
    return 0;
}