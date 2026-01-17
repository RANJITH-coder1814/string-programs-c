#include <stdio.h>

int main() {
    char str[20];
    printf("Enter a string: ");
    scanf("%s", str);   // no spaces
    printf("You entered: %s", str);
    return 0;
}
