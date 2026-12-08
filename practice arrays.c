// #include<stdio.h>
// int main()
// {
//     int a[5],i;
//     for(i=0;i<5;i++){
//         printf("Enter number:");
//         scanf("%d",&a[i]);
//     }
//     return 0;
// }

// #include<stdio.h>
// int main()
// {
//     int a[5]={10,20,30,23,80};
//     int i,max=a[0];
//     for(i=1;i<5;i++)
//     {
//         if(a[i]>max)
//         {
//             max=a[i];
//         }
//     }
//     printf("largest=%d", max);
//     return 0;
// }

#include<stdio.h>
int main()
{
    int a[5],i,j;
    long long fact;
    for(i=0;i<5;i++){
        printf("enter number:");
        scanf("%d",&a[i]);
    }
    for(i=0;i<5;i++){
        fact=1;
        for(j=1;j<=a[i];j++)
        {
            fact=fact*j;
        }
        printf("factorial of %d =%lld\n",a[i],fact);
    }
    return 0;
}