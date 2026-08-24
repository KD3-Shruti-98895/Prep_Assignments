#include<stdio.h>

//Q2: Factorial of a number [Can be done using recursion as well]
int main() {
    unsigned int n;
    printf("Enter a  number: \n");
    scanf("%u", &n);
    unsigned int fact=1;
    for (int i=1; i<=n; i++) {
        fact *= i;
    }
    printf("The factorial of %u is: %u\n", n,fact);
    return 0;
}
