#include<stdio.h>
int main()
{
    float hindi;
    float maths;
    float english;
    float science;
    float sst;
    float total,average;

    printf("\nenter marks of hindi");
    scanf("%f",&hindi);

    printf("\nenter marks of maths");
    scanf("%f",&maths);

    printf("\nenter marks of english");
    scanf("%f",&english);

    printf("\nenter marks of science");
    scanf("%f",&science);

    printf("\nenter marks of sst");
    scanf("%f",&sst);

    total= hindi+maths+english+science+sst;
    average=total/5;

    printf("\ntotal marks=%f",total);
    printf("\naverage marks=%f",average);

    
    return 0;
}