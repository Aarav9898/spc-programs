#include<stdio.h>
// Defining a structure
struct student{
    int roll_no;
    char name[50];
    float marks[3];
    float total;
    float percentage;
};
int main()
{
    //input student detail
    struct student s;
    scanf("%d\n",&s.roll_no);
    scanf("%s\n",&s.name);
    scanf("%f %f %f\n",&s.marks[0],s.marks[1],s.marks[2]);

    s.total=s.marks[0]+s.marks[1]+s.marks[2];
    s.percentage=(s.total/300.0)*100;

//output of the details
    printf("Roll_no:%d\n",s.roll_no);
    printf("Name:%s\n",s.name);
    printf("Marks:%.2f %.2f %.2f\n",s.marks[0],s.marks[1],s.marks[2]);
    printf("percentage%.2f\n",s.percentage);
    return 0;
}