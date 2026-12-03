#include <stdio.h>
int main() {
    int a, b, c, max;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    max = (a>b)?(a>c ? a : c) : (b>c ? b : c);
    printf("Maximum is %d\n", max);
    float f = 10.5;
    int i = (int)f;
    printf("Float to int: %d\n", i);
    int n = 65;
    char ch = (char)n;
    printf("Int to char: %c\n", ch);
    ch = 'B';
    int num = (int)ch;
    printf("Char to int: %d\n", num);
    return 0;
}
