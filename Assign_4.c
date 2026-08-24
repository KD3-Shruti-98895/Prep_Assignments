
//Q4: Student Grade calculation
#include<stdio.h>

int main(){
    int a;
    int sum=0;
    printf("Enter marks of 5 subjects: ");
    for(int i=0;i<5;i++){
        scanf("%d",&a); 
        sum+=a;
    }
  
    if (sum>=90){
        printf("\nTotal marks: %d\nGrade: Ex\n",sum);
    } else if (sum>=80){
        printf("\nTotal marks: %d\nGrade: A\n",sum);
    } else if (sum>=70){
        printf("\nTotal marks: %d\nGrade: B\n",sum);
    } else if  (sum>=60){
        printf("\nTotal marks: %d\nGrade: C\n",sum);
    } else {
        printf("\nTotal marks: %d\nGrade: F\n",sum);
    }
    return 0;
}
