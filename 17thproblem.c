#include <stdio.h>

int main() {
    int i, j;

    for (i = 1; i <= 4; i++) {

        // Print spaces
        for (j = 1; j <= 4 - i; j++) {
            printf(" ");
        }

        // Print increasing alphabets
        for (j = 0; j < i; j++) {
            printf("%c", 'A' + j);
        }

        // Print decreasing alphabets
        for (j = i - 2; j >= 0; j--) {
            printf("%c", 'A' + j);
        }

        printf("\n");
    }

    return 0;
}