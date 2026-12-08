#include<stdio.h>
int main()
{
    int distance,total=0;
    scanf("%d",&distance);
    while(distance>0)
    {
        int move=distance/2;
        total=total+distance/2;
        distance=distance/2;
    
    }
    printf("%d",total);
    return 0;
}