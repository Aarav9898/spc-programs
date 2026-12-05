#include<stdio.h>
int main()
{ 
    int marks;
    printf("enter marks:");
    scanf("%d", &marks);

if( marks>=90 && marks<=100){
    printf("grade=a+");
}
else if(marks>=80 && marks<=89)
{
    printf("grade=a");
}
else if(marks>=70 && marks<=79){
    printf("grade=b");
}
else if(marks>=60 && marks<=69){
    printf("grade=c");
}
else if( marks>=50 && marks<=59){
    printf("grade=d");
}
else if(marks>=40 && marks<=49){
    printf("grade=e");
}
    else {
        printf("fail");

    }
    return 0;
}