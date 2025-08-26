#include <stdio.h>

int main() {
    for(int i = 1; i <= 10; i++) {
        if (i == 3) continue; // skips printing 3
        if (i == 8) break;    // stops loop at 8
        printf("%d ", i);
    }

    printf("\nUsing return:\n");
    if (1) {
        return 0; // program ends here
    }
}
