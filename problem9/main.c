
#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>
#include <string.h>
#include <time.h>
#include "helper.h"
#include <math.h>

int main()
{
    clock_t begin = clock();
    for (uint16_t a = 1; a < 1000 - 334 - 335; a++)
    {
        for (uint16_t b = a + 1; b < 1000 - a -335; b++)
        {
            uint16_t c = 1000 - a - b;
            if (((a*a + b*b) == c*c) && (a + b + c == 1000))
            {
                printf("prod %u*%u*%u = %u\n", a, b, c, a*b*c);
            }
        }
    }
    clock_t end = clock();

    printf("time %.2fseconds\n", (double)(end-begin)/CLOCKS_PER_SEC);
}
