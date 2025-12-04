#include <stdio.h>
#include <math.h>
int main()
{
     int n = 10;
     double x, sum = 0, a;
     printf("Sum of first 10 term of sin series");
     printf("\nEnter the angle in degree:");
     scanf("%lf", &x);

     x = (3.1416 * (x)) / 180;

     a = x;
     sum = a;

     for (int i = 1; i < n; i++)
     {

          a = (((-1) * x * x) / ((2 * i) * (2 * i + 1)) * a);
          sum += a;
     }

     printf("\nsin(%.0lf) = %lf", (x * 180 / 3.1416), sum);

     return 0;
}
