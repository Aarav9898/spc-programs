#include<stdio.h>
int main(void){
    int choice, quantity;
    int price, total;
    printf("Enter choice:");
    scanf("%d", &choice);
    printf("Enter quantity:");
    scanf("%d",&quantity);

    switch(choice){
        case 1:
        price=250;
        printf("Item pizza\n");
        break;

        case 2:
        price=150;
        printf("Item burger\n");
        break;

        case 3:
        price=120;
        printf("Item sandwich\n");
        break;

        case 4:
        price=200;
        printf("Item pasta\n");
        break;
        default:
        printf("Invalid choice\n");
    };
    total = price*quantity;
    printf("price per item=Rs.%d\n",price);
    printf("total bill=Rs.%d",total);
    return 0;
}
