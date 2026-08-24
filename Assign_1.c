#include <stdio.h>

//Q1: Find the Maximum Number
// Using array
int main() {
    int n;
    printf("Enter the number of elements: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter the elements: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    int max = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    printf("The maximum number is: %d\n", max);
    return 0;
}
// //Using command line arguments
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
    int max = atoi(argv[1]);

    for (int i = 2; i < argc; i++)
    {
        int num = atoi(argv[i]);

        if (num > max)
        {
            max = num;
        }
    }

    printf("Maximum number = %d\n", max);

    return 0;
}

