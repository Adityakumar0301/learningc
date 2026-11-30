
#include <stdio.h>

struct Student {
    int roll;
    char name[50];
    float marks[3];
    float total;
    float average;
};

void input(struct Student s[], int n) {
    for (int i = 0; i < n; i++) {
        printf("\nEnter details of Student %d\n", i + 1);

        printf("Roll Number: ");
        scanf("%d", &s[i].roll);

        printf("Name: ");
        scanf("%49s", s[i].name);

        s[i].total = 0;

        for (int j = 0; j < 3; j++) {
            printf("Enter marks in subject %d: ", j + 1);
            scanf("%f", &s[i].marks[j]);

            s[i].total += s[i].marks[j];
        }

        s[i].average = s[i].total / 3;
    }
}

void display(struct Student s[], int n) {
    printf("\n----- STUDENT RECORDS -----\n");

    for (int i = 0; i < n; i++) {
        printf("\nRoll No: %d", s[i].roll);
        printf("\nName: %s", s[i].name);
        printf("\nTotal Marks: %.2f", s[i].total);
        printf("\nAverage: %.2f\n", s[i].average);
    }
}

void topper(struct Student s[], int n) {
    int max = 0;

    for (int i = 1; i < n; i++) {
        if (s[i].average > s[max].average) {
            max = i;
        }
    }

    printf("\n----- TOPPER -----");
    printf("\nName: %s", s[max].name);
    printf("\nRoll Number: %d", s[max].roll);
    printf("\nAverage Marks: %.2f\n", s[max].average);
}

int main() {
    struct Student s[5];

    input(s, 5);
    display(s, 5);
    topper(s, 5);

    return 0;
}
