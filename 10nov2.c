#include<stdio.h>
int main()
{
    int i=1,num=2;
    while(1)
    {
        printf("%d\n",num);
        if(i==5)
        break;
        i++;
        num+=2;
    } 
    return 0;
}