#include <stdio.h>

// Define a structure
struct Student {
    char name[50];
    int age;
    float marks;
};

int main() {
    // Declare and initialize a structure variable
    struct Student student1 = {"John", 20, 85.5};

    // Declare another structure variable
    struct Student student2;

    // Copy the contents of student1 to student2
    student2 = student1;

    // Display copied values
    printf("Copied Student Details:\n");
    printf("Name: %s\n", student2.name);
    printf("Age: %d\n", student2.age);
    printf("Marks: %.2f\n", student2.marks);

    return 0;
}
