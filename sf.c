
#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};

void display(struct Student s) {
    printf("\nStudent Details:");
    printf("\nRoll Number: %d", s.roll);
    printf("\nName: %s", s.name);
    printf("\nMarks: %.2f", s.marks);
}

int main() {
    struct Student s1;

    printf("Enter roll number: ");
    scanf("%d", &s1.roll);

    printf("Enter name: ");
    scanf("%49s", s1.name);

    printf("Enter marks: ");
    scanf("%f", &s1.marks);

    display(s1);

    return 0;
}
