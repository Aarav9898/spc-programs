#include<stdio.h>
int main()
{
    int units;
    float bill;

    printf("enter the units:");
    scanf("%d",&units);
    if(units<=100){
        bill=(units*5);
    }
    else if(units<=200){
        bill=(500)+(units-100)*7;
    }
   else {
        bill=(500)+(700)+((units-200)*10);
    }
    
    printf("total bill=%.2f",bill);
    return 0;
    
}