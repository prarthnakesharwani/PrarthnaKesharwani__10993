#include <stdio.h>

int main() {
    int i = 25;                        // Integer
    float f = 12.34;                   // Float
    double d = 123.456789;             // Double
    char c = 'A';                      // Character
    char str[] = "Prarthna";           // String

    printf("Integer (%%d): %d\n", i);
    printf("Float (%%f): %f\n", f);
    printf("Double (%%lf): %lf\n", d);
    printf("Character (%%c): %c\n", c);
    printf("String (%%s): %s\n", str);

    return 0;
}