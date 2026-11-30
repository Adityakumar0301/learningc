#include<stdio.h>

struct student
{
    int roll;
    char name[30];
    float marks;
};

int main()
{
    struct student s[5];
    int i;

    for(i=0;i<5;i++)
    {
        printf("Enter details of student %d\n",i+1);

        scanf("%d",&s[i].roll);
        scanf("%s",s[i].name);
        scanf("%f",&s[i].marks);
    }

    for(i=0;i<5;i++)
    {
        printf("\n%d %s %.2f",
        s[i].roll,s[i].name,s[i].marks);
    }

    return 0;
}