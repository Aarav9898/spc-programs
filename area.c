#include<stdio.h>
int main()
{
    float lenght,breadth;
    float area,perimeter;

    printf("enter lenght:");
    scanf("%f",&lenght);

    printf("\nenter breadth");
    scanf("%f",&breadth);

    area= lenght*breadth;
    perimeter=2*(lenght+breadth);

    printf("area=%f",area);
    printf("\nperimeter=%f",perimeter);

    return 0;

}