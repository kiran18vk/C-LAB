#include <stdio.h>
#include <stdlib.h>

// Define a structure for student details
struct Student {
    char name[50];
    int marks;
};

int main(int argc, char *argv[]) {
    if (argc < 3) {
        printf("Usage: %s <name1> <marks1> <name2> <marks2> ...\n", argv[0]);
        return 1;
    }

    int n = (argc - 1) / 2; // Number of students
    struct Student students[n];
    int total = 0;

    // Read input from command line arguments
    for (int i = 0, j = 1; i < n; i++, j += 2) {
        snprintf(students[i].name, sizeof(students[i].name), "%s", argv[j]);
        students[i].marks = atoi(argv[j + 1]);
        total += students[i].marks;
    }

    // Display student details
    printf("\nStudent Details:\n");
    for (int i = 0; i < n; i++) {
        printf("Name: %s, Marks: %d\n", students[i].name, students[i].marks);
    }

    // Display total marks
    printf("\nTotal Marks: %d\n", total);

    return 0;
}
