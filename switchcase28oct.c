#include<stdio.h>
int main(){
    int choice,quantity;
    float amount;
    float bill;
    scanf("%d",&choice);
    scanf("%d",&quantity);

    switch(choice){
        case 1:
        amount=250;
        break;

        case 2:
        amount=150;
        break;

        case 3:
        amount=100;
        break;

        case 4:
        amount=200;
        break;

        default:
        printf("Invalid choice");
    }
    bill=amount*quantity;
    if(bill>=500){
        bill=amount*quantity-(10/100);
    }
    else {
        bill=amount*quantity;
    }
    
    printf("%.2f\n",bill);
    return 0;
}