 //Q3: Fibonacci Series 
#include<stdio.h>

 int main()
{
    int n, a = 0, b = 1, next;
    printf("Enter the number of terms: ");
    scanf("%d", &n);
    if (n == 1)
    {
        printf("Fibonacci Series: %d\n", a);
    }
    else if (n >= 2)
    {
        printf("Fibonacci Series: %d\t%d", a, b);
        for (int i = 3; i <= n; i++)
        {
            next = a + b;
            printf("\t%d", next);
            a = b;
            b = next;
        }
    }
 return 0;
}
