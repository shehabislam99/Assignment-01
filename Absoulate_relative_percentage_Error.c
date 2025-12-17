#include <stdio.h>
#include <math.h>
int main()
{
     float givenV = 2.0 / 3.0;
     float approxV[3];
     float absoluteE[3], relativeE[3], percentageE[3];
     int bestV = 0;
     // input0.77 0.88 0.99
     printf("Given exact true value:%lf\n", givenV);
     printf("\nEnter three approximation value of givenvalue:");
     for (int i = 0; i < 3; i++)
     {
          scanf(" %f", &approxV[i]);
     }

     // math solution
     for (int i = 0; i < 3; i++)
     {
          absoluteE[i] = fabs(givenV - approxV[i]);
          relativeE[i] = absoluteE[i] / givenV;
          percentageE[i] = relativeE[i] * 100;
     }

     // best approximation value minimum​(∣givenV−approx[i]​∣)
     for (int i = 0; i < 3; i++)
     {
          if (absoluteE[i] < absoluteE[bestV]) // index of minimum
          {
               bestV = i;
          }
     }

     printf("\nAbsolute Relative Percentage Error Respectively:\n");
     for (int i = 0; i < 3; i++)
     {
          printf(" %.4f %.4f %.4f\n", absoluteE[i], relativeE[i], percentageE[i]);
     }
     printf("\nBest Approximation Value: %.4f", approxV[bestV]);
     return 0;
}