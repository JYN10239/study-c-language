
#include <stdio.h>
#include <math.h>
int main()
{
    double a, b, c;
    scanf("%lf,%lf,%lf", &a, &b, &c);

    if (a == 0)
    {
        printf("The equation is not a quadratic\n");
    }
    else
    {
        double discriminant = b * b - 4 * a * c;

        if (discriminant > 0)
        {
            double root1 = (-b + sqrt(discriminant)) / (2 * a);
            double root2 = (-b - sqrt(discriminant)) / (2 * a);
            printf("The equation has distinct real roots:%.4f and %.4f\n", root1, root2);
        }
        else if (discriminant == 0)
        {
            double root = -b / (2 * a);
            printf("The equation has two equal roots:%.4f\n", root);
        }
        else
        {
            double realPart = -b / (2 * a);
            double imaginaryPart = sqrt(-discriminant) / (2 * a);
            printf("The equation  has complex roots:\n");
            printf("%.4f+%.4fi\n", realPart, imaginaryPart);
            printf("%.4f-%.4fi\n", realPart, imaginaryPart);
        }
    }

    return 0;
}