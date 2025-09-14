#include <stdio.h>

int main() {
    char alphabet = 'a'; // Initialize with the first alphabet

    do {
        printf("%c", alphabet); // Print the current alphabet
        alphabet += 4;         // Skip 3 alphabets (e.g., 'a' + 4 = 'e')
        if (alphabet <= 'z') {
            printf(", "); // Print comma and space if it's not the last character
        }
    } while (alphabet <= 'z'); // Continue as long as the alphabet is within 'a' to 'z'

    printf("\n"); // Newline for clean output
    return 0;
}