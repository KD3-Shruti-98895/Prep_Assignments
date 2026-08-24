//Q5: Character Classification
#include <stdio.h>

int main()
{
    char str[100];
    int upper = 0, lower = 0, digit = 0, other = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (int i = 0; str[i] != '\0'; i++)
    {
        if (str[i] >= 'A' && str[i] <= 'Z')
        {
            upper++;
        }
        else if (str[i] >= 'a' && str[i] <= 'z')
        {
            lower++;
        }
        else if (str[i] >= '0' && str[i] <= '9')
        {
            digit++;
        }
        else
        {
            other++;
        }
    }

    printf("\nUppercase letters: %d", upper);
    printf("\nLowercase letters: %d", lower);
    printf("\nDigits: %d", digit);
    printf("\nOther characters: %d\n", other);

    return 0;
}
