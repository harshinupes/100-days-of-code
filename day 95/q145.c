/*
Q145: Return a structure containing top student's details from a function.
*/

#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

struct Student findTopStudent(struct Student students[], int n) {
    int i, topIndex = 0;
    for (i = 1; i < n; i++) {
        if (students[i].marks > students[topIndex].marks) {
            topIndex = i;
        }
    }
    return students[topIndex];
}

int main() {
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    if (n <= 0) {
        return 0;
    }

    struct Student students[n];
    for (i = 0; i < n; i++) {
        printf("Enter student %d (Name Roll Marks): ", i + 1);
        scanf("%49s %d %f", students[i].name, &students[i].roll_no, &students[i].marks);
    }

    struct Student top = findTopStudent(students, n);
    printf("Top Student: %s | Roll: %d | Marks: %g\n", top.name, top.roll_no, top.marks);
    return 0;
}
