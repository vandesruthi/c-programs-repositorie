#include <stdio.h>

// Function to swap two numbers (call by value)
void swap(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
    printf("Inside the function: a = %d, b = %d\n", a, b);
}

int main() {
    int x, y;

    // Input the numbers
    printf("Enter the first number: ");
    scanf("%d", &x);
    printf("Enter the second number: ");
    scanf("%d", &y);

    printf("Before swapping: x = %d, y = %d\n", x, y);

    // Call the swap function
    swap(x, y);

    printf("After swapping: x = %d, y = %d\n", x, y);

    return 0;
}

