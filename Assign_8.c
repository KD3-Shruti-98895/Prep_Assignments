
//Q8: Students Details Using Structure/Class
#include <stdio.h>

struct student
{
   char roll_no; 
   char name[20];
   float marks;

};
int main() {
    struct student s1;
    printf("Enter Roll Number: ");
    scanf(" %c", &s1.roll_no);
    printf("Enter Name: ");
    scanf("%s", s1.name);
    printf("Enter Marks: ");
    scanf("%f", &s1.marks);

    printf("\nStudent Details:\n");
    printf("Roll Number: %c\n", s1.roll_no);
    printf("Name: %s\n", s1.name);
    printf("Marks: %.2f\n", s1.marks);

    return 0;
}
