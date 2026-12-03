#include <stdio.h>
int main() {
    printf("Size of int: %d bytes\n", sizeof(int));
    printf("Size of float: %d bytes\n", sizeof(float));
    printf("Size of char: %d byte\n", sizeof(char));
    printf("Size of double: %d bytes\n", sizeof(double));
    printf("Size of short int: %d bytes\n", sizeof(short int));
    printf("Size of long int: %d bytes\n", sizeof(long int));
    int a = 10, b = 20;
    printf("Arithmetic a+b: %d\n", a+b);
    return 0;
}
