#include <stdio.h>

int square(int n) { // user defined numeric function
    return n * n;
}

int main() {
    printf("Square of 5: %d\n", square(5));
    return 0;
}
