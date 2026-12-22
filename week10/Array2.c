#include <stdio.h>

int main(void) {
    int arr[5] = {1, 2, 3, 4, 5};

    // Q3: Bare array name 'arr' decays to a pointer to the first element (index 0).
    // Both 'arr' and '&arr[0]' hold the same starting memory address.
    printf("arr       = %p\n", (void *)arr);
    printf("&arr[0]   = %p\n\n", (void *)&arr[0]);

    // Q4: arr[0] is turned into *(arr + 0), which simplifies to *arr (dereferencing the base pointer).
    printf("arr[0]    = %d\n", arr[0]);
    printf("*arr      = %d\n\n", *arr);

    // Q2: 'arr + 1' moves forward by 1 element step (sizeof(int) bytes, e.g., +4 bytes), not 1 raw byte.
    // Dereferencing '*(arr + 1)' reads the value at index 1.
    printf("arr[1]    = %d\n", arr[1]);
    printf("*(arr+1)  = %d\n", *(arr + 1));

    return 0;
}
