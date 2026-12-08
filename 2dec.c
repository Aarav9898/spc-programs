#include<stdio.h>

struct student {
    int roll;
    char name[50];
    int marks[5];
    int total;
    float percentage;
};
int main()
{
 struct student s[50];
int n,i,j,highest=0;
printf("Enter the number of students");
scanf("%d",&n);
//input student details
for(i=0;i<n;i++)
{
    s[i].total=0;
    printf("\nEnter details of student%d:\n",i+1);

    printf("Enter Roll number:");
    scanf("%d",s[i].roll);

    printf("Enter name:");
    scanf("%s",s[i].name);
    for(j=0;j<5;j++)
    {
        printf("\nsubject %d",j+1);
        scanf("%d",s[i].marks[j]);
        s[i].total=s[i].total+s[i].marks[j];
    }
    s[i].percentage=s[i].total/5.0;

}
for(i=0;i<n;i++)
{
    printf("\nStudent %d details: roll:%d,name:%s,total:%d,percentage%.2f",i,s[i].roll,s[i].name,s[i].total,s[i].percentage);
}
int topper=0;
for(i=1;i<n;i++)
{
    if(s[i].total>s[topper].total)
    topper=i;
}
printf("\nTopper:");
printf("\nRollno.%d,name:%s,totalmarks:%d",s[topper].roll,s[topper].name,s[topper].total);
return 0;
}           