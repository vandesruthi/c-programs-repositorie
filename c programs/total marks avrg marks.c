#include <stdio.h>

int main() {
    int n, i;
    float total = 0.0, average;

    // Input the number of subjects
    printf("Enter the number of subjects: ");
    scanf("%d", &n);

    float marks[n];

    // Input the marks of each subject
    printf("Enter the marks for each subject:\n");
    for (i = 0; i < n; i++) {
        printf("Subject %d: ", i + 1);
        scanf("%f", &marks[i]);
        total += marks[i];
    }

    // Calculate the average marks
    average = total / n;

    // Display the total and average marks
    printf("Total marks: %.2f\n", total);
    printf("Average marks: %.2f\n", average);

    return 0;
}

