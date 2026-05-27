#include <stdio.h>
struct {
    int x;
    int y;
} point;
union {
    int intValue;
    float floatValue;
} value;

int main() {
    point.x = 10;
    point.y = 20;
    // Accessing values from the anonymous structure
    printf("Point coordinates: x = %d, y = %d\n", point.x, point.y);

    // Initializing values for the anonymous union
    value.intValue = 42;
    // Accessing values from the anonymous union
    printf("Value from the union: %d\n", value.intValue);

    // Changing the value using a different member of the union
    value.floatValue = 3.14;

    // Accessing the updated value from the anonymous union
    printf("Value from the union (after changing): %f\n", value.floatValue);

    return 0;
}