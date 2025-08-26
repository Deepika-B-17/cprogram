#include <stdio.h>
#include <ctype.h> // for character functions

int main() {
    char ch = 'a';
    printf("Uppercase: %c\n", toupper(ch)); // converts to uppercase
    printf("Is digit? %d\n", isdigit(ch));  // 0 means false
    return 0;
}
