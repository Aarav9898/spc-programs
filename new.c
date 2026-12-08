#include<stdio.h>
int main()
{
int notebookqty;
int penqty;
float notebookprice;
float penprice;
 
printf("\n enter pen qty:");
scanf("%d" ,&penqty);

printf("\n enter pen price");
scanf("%f" ,&penprice);

printf("\n enter notebook qty:");
scanf("%d" ,&notebookqty);

printf("\n enter notebook price");
scanf("%f" ,&notebookprice);

float total= (penqty*penprice)+(notebookqty*notebookprice);
printf("\ntotal bill:%f",total);


return 0;
}
