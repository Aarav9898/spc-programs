#include<stdio.h>
int main()
{ int marks, total=0;
    float average;
    for(int i=1;i<=5;i++)
    {
        printf("Enter marks of student %d");
        scanf("%d",&marks);
        total=total+marks;
    }
    average=total/5.0;
    printf("\nTotal marks=%d",total);
    printf("\n Average Marks=%.2f",average);


    return 0;
}