
#include <stdio.h>

// Function prototype
void tryToDouble(int num);

int main() {
    int num = 7;

    printf("Before calling tryToDouble: num = %d\n", num);

    tryToDouble(num);

    printf("After calling tryToDouble: num = %d\n", num);

    return 0;
}

// Function definition
void tryToDouble(int num) {
    num = num * 2;

    printf("Inside tryToDouble, doubled value = %d\n", num);
}

