#include <stdio.h>

int main() {
    FILE *fptr;
    
    // 1. Create and write to file
    fptr = fopen("demo.txt", "w");
    if (fptr == NULL) {
        printf("Error opening file!\n");
        return 0;
    }
    fputs("Hello, this is Our first Class of file Handling.", fptr);
    fclose(fptr);

    // 2. Open file for reading
    fptr = fopen("demo.txt", "r");
    if (fptr == NULL) {
        printf("Error opening file!\n");
        return 0;
    }

    char c;
    int vowels = 0, consonants = 0;

    while ((c = fgetc(fptr)) != EOF) {
        // Check if the character is a letter
        if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z')) {

            // Convert uppercase to lowercase using ASCII
            if (c >= 'A' && c <= 'Z') {
                c = c + 32;  // 'A' -> 'a', 'B' -> 'b', etc.
            }

            // Check for vowels using characters
            if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
                vowels++;
            } else {
                consonants++;
            }
        }
    }

    fclose(fptr);

    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);

    return 0;
}
