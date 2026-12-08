#include<stdio.h>
int main()
{
    float kilometers;
    float meters,centimeters;

    printf("enter no of kilometers:");
    scanf("%f",&kilometers);

    meters=kilometers*1000;
    centimeters=kilometers*100000;
    printf("\nconversion into meters=%.2f",meters);
    printf("\nconversion into centimeters=%.2f",centimeters);
    return 0;

    

}