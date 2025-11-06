#include <stdio.h>

// Define a structure to store student details
struct Student {
    char name[50];
    int marks;
};

int main() {
    int n;
    printf("Enter the number of students: ");
    scanf("%d", &n);

    struct Student students[n];
    int total = 0;
    
    // Input student details
    for(int i = 0; i < n; i++) {
        printf("Enter name of student %d: ", i+1);
        scanf("%s", students[i].name);
        printf("Enter marks of student %d: ", i+1);
        scanf("%d", &students[i].marks);
        total += students[i].marks;
    }
    
    // Calculate average
    float average = (float)total / n;
    
    // Display results
    printf("\nTotal marks: %d\n", total);
    printf("Average marks: %.2f\n", average);

    return 0;
}
