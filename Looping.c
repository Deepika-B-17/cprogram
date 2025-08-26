#include <stdio.h>

int main() {
    // For loop
    printf("For loop:\n");
    for(int i = 1; i <= 5; i++) {
        printf("%d ", i);
    }

    // While loop
    printf("\nWhile loop:\n");
    int j = 1;
    while(j <= 5) {
        printf("%d ", j);
        j++;
    }

    // Do-while loop
    printf("\nDo-while loop:\n");
    int k = 1;
    do {
        printf("%d ", k);
        k++;
    } while(k <= 5);

    return 0;
}
