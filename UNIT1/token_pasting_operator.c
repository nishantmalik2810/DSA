#include <stdio.h>

// Macro definition using the Token-pasting operator
#define c(a, b) a##b
int main() {
    int xy = 30;

    // Printing the concatenated value of x and y
    printf("%d", c(x, y));
    return 0;
}
