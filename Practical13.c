#include <stdio.h>

int main() {
    int number, originalNum, reverse = 0, digitCount = 0;

    printf("Enter an integer: ");
    scanf("%d", &number);

    originalNum = number;

    if (number == 0) {
        digitCount = 1;
        reverse = 0;
    } else {
        int temp = number;
        if (temp < 0) {
            temp = -temp;
        }
        while (temp != 0) {
            int remainder = temp % 10;
            reverse = reverse * 10 + remainder;
            digitCount++;
            temp /= 10;
        }
        if (number < 0) {
            reverse = -reverse;
        }
}
printf("Original Number = %d\n", originalNum);
    printf("Reversed Number = %d\n", reverse);
    printf("Total Digits = %d\n", digitCount);

    return 0;
}
