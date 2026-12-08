#include<stdio.h>
int main(){
    int a,b;
    char op;
    printf("Enter first number:");
    scanf("%d",&a);
    printf("Enter second number:");
    scanf("%d",&b);
    
    printf("enter operator:");


    
    scanf(" %c", &op);
    switch(op){
        case '*':
        printf("%d",a*b);
        break;
        case '+':
        printf("%d", a+b);
        break;
        case '-':
        printf("%d", a-b);
        case '/':
        printf("%d", a/b);
        break;
        case '%':
        printf("%d", a%b);
        break;
        default:
        printf("error");
    };
    return 0;
}