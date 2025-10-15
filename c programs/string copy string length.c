#include <stdio.h>

// Function to find the length of a string
int stringLength(char *str) {
    int length = 0;
    while (str[length] != '\0') {
        length++;
    }
    return length;
}

// Function to copy one string to another
void stringCopy(char *destination, char *source) {
    int i = 0;
    while (source[i] != '\0') {
        destination[i] = source[i];
        i++;
    }
    destination[i] = '\0'; // Add null terminator
}

int main() {
    char source[100], destination[100];
    
    // Input the source string
    printf("Enter the source string: ");
    fgets(source, sizeof(source), stdin);

    // Remove the newline character that fgets adds
    source[strcspn(source, "\n")] = 0;

    // Find and print the length of the source string
    int length = stringLength(source);
    printf("Length of the source string: %d\n", length);
    
    // Copy the source string to the destination string
    stringCopy(destination, source);
    printf("Copied string: %s\n", destination);
    
    return 0;
}

