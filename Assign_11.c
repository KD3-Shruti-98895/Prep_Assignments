//Q11: Employee Details and Salary Increment
#include <stdio.h>
#include <string.h>

struct Employee
{
    char firstName[50];
    char lastName[50];
    float monthlySalary;
};

void initializeEmployee(struct Employee *e)
{
    printf("Enter first name: ");
    scanf("%s", e->firstName);

    printf("Enter last name: ");
    scanf("%s", e->lastName);

    printf("Enter monthly salary: ");
    scanf("%f", &e->monthlySalary);
}

void displayEmployee(struct Employee e)
{
    printf("\nEmployee Name: %s %s\n",
           e.firstName, e.lastName);

    printf("Monthly Salary: %.2f\n",
           e.monthlySalary);
}

void modifySalary(struct Employee *e)
{
    e->monthlySalary = e->monthlySalary * 1.10;
}

void  displayYearlySalary(struct Employee e)
{
    float yearlySalary = e.monthlySalary * 12;

    printf("Yearly Salary: %.2f\n", yearlySalary);
}

int main()
{
    struct Employee emp1, emp2;

    printf("Enter details of Employee 1:\n");
    initializeEmployee(&emp1);

    printf("\nEnter details of Employee 2:\n");
    initializeEmployee(&emp2);
    printf("\n--- Before Salary Increment ---\n");

    displayEmployee(emp1);
    displayYearlySalary(emp1);

    displayEmployee(emp2);
    displayYearlySalary(emp2);

    modifySalary(&emp1);
    modifySalary(&emp2);
    printf("\n--- After 10%% Salary Increment ---\n");

    displayEmployee(emp1);
    displayYearlySalary(emp1);

    displayEmployee(emp2);
    displayYearlySalary(emp2);

    return 0;
}
