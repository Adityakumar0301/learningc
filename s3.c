#include <stdio.h>

struct Student
{
    int marks;
};

void change(struct Student s)
{
    s.marks = 100;
}

int main()
{
    struct Student s1 = {50};

    change(s1);

    printf("%d", s1.marks);

    return 0;
}