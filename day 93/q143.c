/*
Q143: Find and print the student with the highest marks.
*/

#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

int main() {
    int n, i, topIndex = 0;

    printf("Enter number of students: ");
    scanf("%d", &n);

    if (n <= 0) {
        return 0;
    }

    struct Student students[n];
    for (i = 0; i < n; i++) {
        printf("Enter student %d (Name Roll Marks): ", i + 1);
        scanf("%49s %d %f", students[i].name, &students[i].roll_no, &students[i].marks);
        if (students[i].marks > students[topIndex].marks) {
            topIndex = i;
        }
    }

    printf("Topper: %s (Marks: %g)\n", students[topIndex].name, students[topIndex].marks);
    return 0;
}
