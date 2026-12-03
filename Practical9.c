#include <stdio.h>
#include <math.h>
int main() {
    float u, a, t, b, c, p;
    float V, S, T, H;
    printf("Enter values of u, a, t, b, c, p: ");
    scanf("%f %f %f %f %f %f", &u, &a, &t, &b, &c, &p);
    // (i) V = u + a*t
    V = u + a * t;
    // (ii) S = ut + 1/2 at^2
    S = u * t + 0.5 * a * t * t;
    // (iii) T = 2*a + sqrt(b) + 9*c
    T = 2 * a + sqrt(b) + 9 * c;
    // (iv) H = sqrt(b^2 + p^2)
    H = sqrt(b * b + p * p);
    printf("\n(i) V = u + at = %.2f\n", V);
    printf("(ii) S = ut+1/2at2 = %.2f\n", S);
    printf("(iii) T = 2*a+sqrt(b)+9c = %.2f\n", T);
    printf("(iv) H = sqrt(b2+p2) = %.2f\n", H);
    return 0;
}
