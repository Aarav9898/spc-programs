#include<stdio.h>
int main()
{
    int basicsalary;
    float HRA,DA,grosssalary;

printf("enter basic salary:");
scanf("%d", &basicsalary);

HRA=basicsalary*20/100;
DA=basicsalary*10/100;
grosssalary=basicsalary+HRA+DA;

printf("\nenter HRA=%.2f",HRA);
printf("\nenter DA=%.2f",DA);
printf("\nenter grosssalary=%.2f",grosssalary);

return 0;
}