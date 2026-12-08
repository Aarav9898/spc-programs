#include<stdio.h>
int main()
{
    char name[20],naam[20];

    printf("enter your name");
    scanf("%s",name);

    printf ("enter second name");
    scanf("%s",naam);

    printf("your name is:%s", name);
    printf("\nyour naam is:%s",naam);

    return 0;
}