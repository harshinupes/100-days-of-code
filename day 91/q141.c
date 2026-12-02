/*
Q141: Define a structure Student with name, roll_no, and marks, then read and print one student's data.
*/

#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

int main() {
    struct Student s;

    printf("Name: ");
    scanf(" %49[^\n]", s.name);
    printf("Roll: ");
    scanf("%d", &s.roll_no);
    printf("Marks: ");
    scanf("%f", &s.marks);

    printf("Name: %s | Roll: %d | Marks: %g\n", s.name, s.roll_no, s.marks);
    return 0;
}
