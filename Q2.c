#include <stdio.h>

int main() {
    int num;        // Variable to store the input number
    int digitCount = 0; // Initialize digit counter

    printf("Enter any number: ");
    scanf("%d", &num); // Read the number from the user

    // Handle the case of 0 separately as the loop condition num != 0 would not run
    if (num == 0) {
        digitCount = 1;
    } else {
        // Use do-while loop to count digits
        do {
            digitCount++;   // Increment digit count
            num /= 10;      // Remove the last digit
        } while (num != 0); // Continue until the number becomes 0
    }

    printf("Total number of digits: %d\n", digitCount); // Print the final count
    return 0;
}