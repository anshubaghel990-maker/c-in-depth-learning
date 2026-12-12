#include <stdio.h>

struct Student {
    int roll;
    char name[30];
    float marks;
};

int main() {
    struct Student s;

    printf("Enter roll number: ");
    scanf("%d", &s.roll);

    printf("Enter name: ");
    scanf("%29s", s.name);

    printf("Enter marks: ");
    scanf("%f", &s.marks);

    printf("\nRoll = %d", s.roll);
    printf("\nName = %s", s.name);
    printf("\nMarks = %.2f", s.marks);

    return 0;
}
