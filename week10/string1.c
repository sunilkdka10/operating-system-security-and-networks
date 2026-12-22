#include <stdio.h>

int main(void) {
    // Method 1: Manual List (3 characters explicitly listed; remaining slots zero-initialized)
    char name[5] = {'M', 'a', 'n'};

    // Method 2: String Literal Shortcut (compiler includes the '\0' terminator automatically)
    char name1[] = "Man";

    printf("%c%c%c \n", name[0], name[1], name[2]);
    printf("%s\n", name1);

    return 0;
}
