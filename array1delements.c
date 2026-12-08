// #include<stdio.h>
// int main()
// {
//     int n,i,j,sum=0;
//     printf("Enter the size of matrix:");
//     scanf("%d",&n);
//     int a[n][n];
//     printf("Enter the matrix elements:\n");
//     for(i=0;i<3;i++)
//     {
//         for(j=0;j<3;j++)
//         {
//             scanf("%d",&a[i][j]);
//         }
//     }
//     for(i=0;i<n;i++)
//     {
//         sum=sum+a[i][i];
//     }
//     printf("Sum of primary diagnol=%d",sum);
//     return 0;
// }
// Tanspose of matrix 

// #include<stdio.h>
// int main()
// {
//     int r,c,i,j;
//     printf("Enter rows and columns:");
//     scanf("%d %d",&r,&c);

//     int a[r][c],b[c][r];
//     printf("E,nter matrix elements:\n");
//     for(i=0;i<r;i++)
//     {
//         for(j=0;j<c;j++)
//         {
//             scanf("%d",&a[i][j]);
//         }
//     }
//     //transpose
//     for(i=0;i<r;i++)
//     {
//         for(j=0;j<c;j++)
//         {
//             b[j][i]=a[i][j];
//         }
//     }
//     printf("transpose of matrix:\n");
//     for(i=0;i<c;i++)
//     {
//         for(j=0;j<r;j++)
//         {
// printf("%d ",b[i][j]);
//         }
//         printf("\n");
//     }
//     return 0;
// }

//upper diagnol matrices
// #include<stdio.h>
// int main()
// {
//     int i,j,n;
//     printf("Enter the size of matrix:");
//     scanf("%d",&n);
//     int a[n][n];
//     printf("Enter the matrix elements:\n");
//     for(i=0;i<n;i++)
//     {
//         for(j=0;j<n;j++)
//         {
//             scanf("%d",&a[i][j]);
//         }
//     }
//     printf("Enter upper diagnol matrix:\n");
//     for(i=0;i<n;i++)
//     {
//         for(j=0;j<n;j++)
//         {
//             if(i<=j)
//             {
//                 printf("%d ",a[i][j]);
            

//             }
//             else{
//                 printf("0 ");
//             }
//         }
//         printf("\n");
//     }

//     return 0;
// }
// swapping of matrices
#include<stdio.h>
int main()
{
    int a[2][2],b[2][2],i,j,temp;
    printf("Enter elements of matrix A:\n");
    for(i=0;i<2;i++)
    {
        for(j=0;j<2;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    printf("Enter elements of matrix b:\n");
    for(i=0;i<2;i++)
    {
        for(j=0;j<2;j++)
        {
            scanf("%d",&b[i][j]);
        }
    }
    //swapping of elements 
    for(i=0;i<2;i++)
    {
        for(j=0;j<2;j++)
        {
            temp=a[i][j];
            a[i][j]=b[i][j];
            b[i][j]=temp;
        }
    }
    printf("matrix A after swapping:\n");
    for(i=0;i<2;i++)
    {
        for(j=0;j<2;j++)
        {
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }
    printf("Matrix b after swapping:\n");
    for(i=0;i<2;i++)
    {
        for(j=0;j<2;j++)
        {
            printf("%d ",b[i][j]);
        }
        printf("\n");
    }
    return 0;
}