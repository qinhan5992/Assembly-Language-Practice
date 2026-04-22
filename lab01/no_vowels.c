//z5565186
#include <stdio.h>

int main(void) {
    char c;

    // Read one character at a time from input
    while (scanf("%c", &c) == 1) {
        // Check if the character is a vowel (both uppercase and lowercase)
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' || 
            c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U') {
            continue; // Skip vowels
        }
        // Print the character if it's not a vowel
        printf("%c", c);
    }

    return 0;
}