#include <stdio.h>

int main() {
    int i;

    printf("Demonstrating break and continue:\n");

    for (i = 1; i <= 10; i++) {
        if (i == 5) {
            printf("Break at i = %d\n", i);
            break;   
        }

        if (i == 3) {
            printf("Continue at i = %d\n", i);
            continue; 

        printf("i = %d\n", i);
    }
}

    return 0;
}