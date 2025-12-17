#include <stdio.h>
#include <math.h>

int main()
{
     int a, b, c;
     double x1, x2;
     printf("Enter the three Variable Value of quadric equation: ");
     scanf("%d %d %d", &a, &b, &c);

     double value = (b * b) - (4 * a * c);
     if (value < 0)
     {
          printf("there is no root");
     }
     else if (value == 0)
     {
          x1 = (-b) / (2 * a);
          printf("%lf", x1);
     }
     else if (value > 0)
     {
          x1 = (((-b) + sqrt(value)) / (2 * a));
          x2 = ((-b) - sqrt(value)) / (2 * a);
          printf("Root of Quadric equation: %lf  %lf", x1, x2);
     }

     return 0;
}
