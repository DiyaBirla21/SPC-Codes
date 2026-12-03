#include <stdio.h>
#include <math.h>

int main(void)
{
    double u, a, t, V, S;
    double ta, tb, tc, T;
    double hb, hp, H;

    printf("Enter u, a, t: ");
    scanf("%lf %lf %lf", &u, &a, &t);
    V = u + a * t;
    S = u * t + 0.5 * a * t * t;
    printf("V = u + at = %.2f\n", V);
    printf("S = ut + 1/2at^2 = %.2f\n", S);

    printf("Enter a, b, c: ");
    scanf("%lf %lf %lf", &ta, &tb, &tc);
    T = 2 * ta + sqrt(tb) + 9 * tc;
    printf("T = 2a + sqrt(b) + 9c = %.2f\n", T);

    printf("Enter b, p: ");
    scanf("%lf %lf", &hb, &hp);
    H = sqrt(hb * hb + hp * hp);
    printf("H = sqrt(b^2 + p^2) = %.2f\n", H);
    return 0;
}
