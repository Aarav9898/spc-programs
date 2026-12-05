#include<stdio.h>
int main()
{
    int m1,m2,m3,percentage;
    printf("enter marks for m1:");
    scanf("%d", &m1);
    printf("\nenter marks for m2:");
    scanf("%d", &m2);
    printf("\nenter marks for m3:");
    scanf("%d", &m3);
    percentage=(m1+m2+m3)/3;
    printf("\npercentage=%d",percentage);
    if(m1>=40 && m2>=40 && m3>=40 && percentage>=50){
        printf("pass");
    }
    else {
        printf("fail");
    }
    return 0;
}