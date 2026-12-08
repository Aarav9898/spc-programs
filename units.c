#include<stdio.h>

int main()
{
    int num,hundreds,tens,units;
    printf("Enter a three digit number:");
    scanf("%d",&num);

    hundreds=num/100;
    tens=(num/10)%10;
    units= num%10;

    printf("Hundreds digit=%d\n",hundreds);
    printf("Tens digit=%d\n",tens);
    printf("Units digit=%d\n",units);
    return 0;
}