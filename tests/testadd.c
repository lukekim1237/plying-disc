//Call function
#include <stdio.h>
#include "add.h"

int main(void) {
    int sum = add(5, 3);
    if (sum != 8) {
        printf("FAIL: add(5, 3) = %d, expected 8\n", sum);
        return 1;
    }
    printf("PASS\n");
    return 0;
}