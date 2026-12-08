#include<stdio.h>
float area(float length, float breadth)
{
    return length*breadth;
}
int main()
{
    float length, breadth,result;
    printf("Enter lenght and breadth:");
    scanf("%f %f", &length,&breadth);

    result= area(length,breadth);
    printf("Area of rectangle=%.2f\n",result);
    return 0;
}