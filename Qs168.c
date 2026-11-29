// Find the topper among three students using structures

#include <stdio.h>

struct Student {
    char name[50];
    float marks;
};

int main() {
    struct Student students[3];
    int i, top = 0;

    for (i = 0; i < 3; i++) {
        printf("Enter name and marks of student %d: ", i + 1);
        scanf("%49s %f", students[i].name, &students[i].marks);
    }

    for (i = 1; i < 3; i++) {
        if (students[i].marks > students[top].marks) {
            top = i;
        }
    }

    printf("Topper: %s with %.2f marks\n",
           students[top].name, students[top].marks);

    return 0;
}
