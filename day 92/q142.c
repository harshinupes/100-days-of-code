/*
Q142: Store details of 5 students in an array of structures and print all.
*/

#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

int main() {
    struct Student students[5];
    int i;

    for (i = 0; i < 5; i++) {
        printf("Enter details for student %d (Name Roll Marks): ", i + 1);
        scanf("%49s %d %f", students[i].name, &students[i].roll_no, &students[i].marks);
    }

    printf("\n%-20s %-10s %-10s\n", "Name", "Roll No", "Marks");
    printf("------------------------------------------\n");
    for (i = 0; i < 5; i++) {
        printf("%-20s %-10d %-10g\n", students[i].name, students[i].roll_no, students[i].marks);
    }

    return 0;
}
