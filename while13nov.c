#include<stdio.h>
int main()
{
    int i=1,n,count=0;
    scanf("%d",&n);
    while(i<=n)
    {
        if(n%i==0)
        {
            count++;
        }
    }
    if(count==2 && n>1)
{
    printf("prime number:");
}    
else {
    printf("not a prime number:");
}
    return 0;
}