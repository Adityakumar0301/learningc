#include<stdio.h>

struct student
{
    int roll;
    float marks;
};

int main()
{
    struct student s1;
    struct student *p;

    s1.roll = 101;
    s1.marks = 89.5;

    p = &s1;

    printf("%d\n",p->roll);
    printf("%.2f",p->marks);

    return 0;
}