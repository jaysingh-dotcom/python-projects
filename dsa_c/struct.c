#include <stdio.h>

struct Student {
    char name[50];
    int age;
    float marks;
};

float averageMarks(struct Student s[], int n) {
    float total = 0;
    for (int i = 0; i < n; i++)
        total += s[i].marks;
    return total / n;
}

int main() {
    struct Student students[3] = {
        {"jay", 23, 88.5},
        {"dhyan", 22, 97.8},
        {"jatin", 22, 81.4}
    };

    printf("Average marks of students: %.2f\n", averageMarks(students, 3));
    return 0;
}
