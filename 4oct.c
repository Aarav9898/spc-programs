#include<stdio.h>
int main()
{

    float m1,m2,m3,m4,m5,percentage;
    printf("enter marks of 5 subjects");
    scanf("%f %f %f %f %f",&m1,&m2,&m3,&m4,&m5);

    percentage=(m1+m2+m3+m4+m5)/5;

    printf("percentage=%.2f\n",percentage);
    if (percentage>=75){
        printf("distinction");
    }
    else if(percentage>=60){
        printf("first division");
    }
    else if(percentage>=50){
        printf("second division");
    }
    else if(percentage>=40){
        printf("pass");
    }
    else {
        printf("fail");
    }
    return 0;
}