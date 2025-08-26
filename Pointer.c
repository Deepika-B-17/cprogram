#include <stdio.h>

int main() {
    int a = 10;
    int *p = &a; // pointer storing address of a

    printf("Value of a: %d\n", a);
    printf("Address of a: %p\n", p);
    printf("Value via pointer: %d\n", *p);

    return 0;
}
