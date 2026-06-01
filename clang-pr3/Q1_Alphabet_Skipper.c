
#include <stdio.h>

int main() {
    char alphabet = 'a';
    int counter = 0;
    
    printf("=== Alphabet Skipper ===\n");
    printf("Alphabets from 'a' to 'z' by skipping 3 alphabets:\n");
    printf("Output: ");
    
    do {
        printf("%c", alphabet);
        
        alphabet += 4;
        
        if (alphabet <= 'z') {
            printf(", ");
        }
        
        counter++;
        
    } while (alphabet <= 'z');
    
    printf("\n");
    printf("\nTotal alphabets printed: %d\n", counter);
    
    return 0;
}
