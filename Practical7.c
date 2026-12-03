#include <stdio.h>
int main() {
    int a = 10, b = 5;
    printf("Arithmetic %d + %d = %d\n", a, b, a+b);
    printf("Arithmetic %d - %d = %d\n", a, b, a-b);
    printf("Relational %d > %d = %d\n", a, b, a>b);
    printf("Logical (a>0 && b>0) = %d\n", a>0 && b>0);
    a+=b;
    printf("Assignment a+=b = %d\n", a);
    printf("Increment a++ = %d\n", a++);
    printf("Decrement b-- = %d\n", b--);
    printf("Bitwise a & b = %d\n", a & b);
    printf("Bitwise a | b = %d\n", a | b);
    return 0;
}
