#include<stdio.h>
int main(){
    int units;
    float bill;
    
    printf("enter units:");
    scanf("%d", &units);

    if (units<=100){
        bill = (units*5);
    }

    else if(units<=200){
        bill=( units*5) +((units-100)*7);
    }

    else {
    bill=(100*5)+(100*7)+((units-200)*10);
    }
    bill = bill +50;  // fixed charge
    if (bill<50){
        bill=150;    // minimum bill
        
    }
    printf("electricity bill=%.2f",bill);
    return 0;
}