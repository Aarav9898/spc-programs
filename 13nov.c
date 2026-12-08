#include<stdio.h>
int main()
{
    int i,marks,total=0,passed=0;
    float avg;
    for(i=1;i<=5;i++){
        printf("Enter marks for students %d",i);
        scanf("%d",&marks);
        total=total+marks;
        if(marks>=35)
        passed++;
    }
    avg=total/5.0;
    printf("passed subject:%d",passed);
    printf("total marks:%d\n",total);
    printf("average marks:%.2f\n",avg);

    return 0;
}