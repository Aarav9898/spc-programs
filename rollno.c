#include<stdio.h>
int main()
{
    int rollno;
    printf("enter roll no:");
    scanf("%d", &rollno);
    if(rollno %2 == 0){
        printf("even");
        }
        else{
            printf("odd");
        }
        return 0;

}