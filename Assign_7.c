
//Q7: Multiplication Table 
int main()
{
    int num1, num2;
    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    printf("Multiplication Tables from %d to %d:\n", num1, num2);
    for (int i = 1; i<= 10; i++) {
        for (int j = num1; j <= num2; j++) {
            printf("%d x %d = %d\t", j, i, j * i);
        }
        printf("\n");
    }
    return 0;
}