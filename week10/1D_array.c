#include <stdio.h>

int main(void) {
    int numbers[4] = {10, 20, 30, 40};

    // WRITE operation: modify the 1st element (index 0)
    numbers[0] = 99;

    // READ operation: access the 3rd element (index 2)
    int val = numbers[2];

    printf("Modified 1st element: %d\n", numbers[0]);
    printf("Read 3rd element stored in val: %d\n", val);

    return 0;
}
