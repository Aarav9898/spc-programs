// #include<stdio.h>
// int main()
// {
//     int a[5],i;
//     printf("Enter 5 elements:");
//     for(i=0;i<5;i++)
//     {
//         scanf("%d",&a[i]);
//     }
//     printf("Array elements are:");
//     for(i=0;i<5;i++)
//     {
//         printf("%d\n",a[i]);
//     }
//     return 0;
// }

//sum of array elements

// 


// #include<stdio.h>
// int main()
// {
//     int a[5],i,max;
//     for(i=0;i<5;i++)
//     {
//         scanf("%d",&a[i]);
//     }
//     max=a[0];
//     for(i=1;i<5;i++)
//     {
//         if(a[i]>max)
//         {
//             max=a[i];
//         }
//     }
//     printf("Largest=%d",max);
//     return 0;
// }


//smallest element

// #include<stdio.h>
// int main()
// {
//     int a[5],i,min;
//     for(i=0;i<5;i++)
//     {
//         scanf("%d",a[i]);
//     }
//     min=a[0];
//     for(i=1;i<5;i++)
//     {
//         if(a[i]<min)
//         {
//             min=a[i];
//         }
//     }
//     printf("Smallest=%d",min);
//     return 0;
// }
// search of element
// #include<stdio.h>
// int main(){
//     int a[5],i,n,found=0;
//     for(i=0;i<5;i++)
//     {
//         scanf("%d",&a[i]);
//     }
//     printf("Enter number to search");
//     scanf("%d",&n);
//     for(i=0;i<5;i++)
//     {
//         if(a[i]==n)
//         {
//             found=1;
//             break;
//         }
//     }
//     if(found==1)
//     printf("Element found");
//     else 
//     printf("Element not found:");
//     return 0;

// }

//count odd or even

// #include<stdio.h>
// int main()
// {
//     int a[5],i,even=0,odd=0;
//     for(i=0;i<5;i++)
//     {
//         scanf("%d",&a[i]);
//         if(a[i]%2==0)
//         even++;
//         else 
//         odd++;
//     }
//     printf("Even=%d\n",even);
//     printf("odd=%d",odd);
//     return 0;
// }//reverse of array

// #include<stdio.h>
// int main(){
//     int a[5],i;
//     for(i=0;i<5;i++)
//     {
//         scanf("%d",&a[i]);
//     }
//     printf("Reverse array:");
//     for(i=4;i>=0;i--)
//     {
//         printf("\n%d",a[i]);
//     }
//     return 0;
// }               

//average of array elements

// #include<stdio.h>
// int main()
// {
//     int a[5],i,sum=0;
//     float avg;
//     for(i=0;i<5;i++)
//     {
//         scanf("%d",&a[i]);
//         sum=sum+a[i];
//     }
//     avg=sum/5.0;
//     printf("average=%.2f",avg);
//     return 0;
// }