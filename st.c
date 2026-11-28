#include<stdio.h>
struct employee
{   int empno;
    char name[50];
    int basic_salary;
    int TA;
    float DA;
    float HRA;
    float gross_salary;
};
int main()
{
 struct employee e[100]; 
 int i,n;

 
printf("enter number of employees:\n");
scanf("%d",&n);

 printf("enter employee details:\n");
 for(i=0;i<n;i++)
 {
    printf("enter detail of %dth employee:\n",i+1);

    printf("enter employee no:\n");
    scanf("%d",&e[i].empno);

    printf("enter name of employee:\n");
    scanf(" %[^\n]",e[i].name);

    printf("enter basic salary of employee:\n");
    scanf("%d",&e[i].basic_salary);
    
    e[i].TA = 3500;
    e[i].DA =(7*e[i].basic_salary)/100;
    e[i].HRA =(16*e[i].basic_salary)/100;
    e[i].gross_salary = (e[i].basic_salary+e[i].DA+e[i].TA+e[i].HRA);
 }

 printf("display output:\n");
 for(i=0;i<n;i++)
 {
   printf("%d\n",e[i].empno);
   printf("%s\n",e[i].name);
   printf("%d\n",e[i].basic_salary);
   printf("%d\n",e[i].TA);
   printf("%f\n",e[i].DA);
   printf("%f\n",e[i].HRA);
   printf("%f\n",e[i].gross_salary);

 }

    return 0;
}