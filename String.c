#include <stdio.h>
#include <string.h>

int main() {
    char str1[20] = "Hello";
    char str2[20] = "World";

    strcat(str1, str2); // joins two strings
    printf("Concatenated: %s\n", str1);

    printf("Length: %lu\n", strlen(str1)); // string length
    return 0;
}
