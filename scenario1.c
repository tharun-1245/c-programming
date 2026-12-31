#include <stdio.h>

int main() {
    int rows = 5;

    for (int i = rows; i >= 1; i--) {
        // Print leading spaces for pyramid alignment
        for (int space = 0; space < rows - i; space++) {
            printf(" ");
        }
        // Print numbers from i down to 1
        for (int j = i; j >= 1; j--) {
            printf("%d ", j);
        }
        printf("\n");
    }

    return 0;
