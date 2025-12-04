#include <stdio.h>
#include <math.h>

int main()
{
     int a, b, c;
     float x1, x2;
     printf("Enter the three Variable of quadric equation: ");
     scanf("%d %d %d", &a, &b, &c);

     int value = (b * b) - (4 * a * c);
     if (value < 0)
     {
          printf("there is no solution");
     }
     else if (value == 0)
     {
          x1 = (-b) / (2 * a);
          printf("%f", x1);
     }
     else if (value > 0)
     {
          x1 = ((-b) + sqrt(value)) / (2 * a);
          x2 = ((-b) - sqrt(value)) / (2 * a);
          printf("Root of Quadric equation: %f  %f", x1, x2);
     }

     return 0;
}
