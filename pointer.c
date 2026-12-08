#include<stdio.h>

int main()
{
    int num=10;
    int *ptr;

    ptr=&num;
    printf("Original Value=%d\n",num);
    printf("value through pointer=%d\n",*ptr);

    *ptr=20;
    printf("Modified value=%d\n",num);
    return 0;
}