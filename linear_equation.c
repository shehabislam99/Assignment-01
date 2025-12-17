#include <stdio.h>
#include <math.h>
int main()
{
     float x, y, Denominator;
     // first equation 2x + 3y = 6
     // second equation 4x + 9y = 15
     Denominator = (2 * 9) - (3 * 4);

     if (Denominator == 0)
     {
          printf("There is infinite value");
     }
     else
     {
          x = abs((6 * 9) - (3 * 15)) / Denominator;//if needed use abs function otherwise not
          y = abs((2 * 15) - (6 * 4)) / Denominator;

          printf("After solving equation value of x = %.2f and y = %.2f", x, y);
     }

     return 0;
}
