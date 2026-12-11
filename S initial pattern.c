#include <stdio.h>

int main() {
    int rows = 7;

    for (int i = 0; i < rows; i++) {
for (int j = 0; j < rows; j++) {
            if (i == 0 || i == rows / 2 || i == rows - 1) {
                printf("* ");
 } else if (i < rows / 2 && j == 0) {
         printf("* ");
        } else if (i > rows / 2 && j == rows - 1) {
            printf("* ");
    } else {
            printf("  ");}
        }
        printf("\n");}

    return 0;
}

