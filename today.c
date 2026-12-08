#include<stdio.h>
int main()
{
    int x;
    char ch;
    printf("\nEnter the value:");
    scanf("%d",&x);
    printf("\nEnter the chracter");
    getchar();
    scanf("%c",&ch);
    printf("\nthe value is:%d",x);
    printf("\nthe value is:%c",ch);

    return 0;
}