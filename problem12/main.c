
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

    uint64_t row = 2;
    uint64_t val = 1;;
    uint16_t divisor_counter = 1;
    while (1)
    {
        uint64_t first_divisor = 1;
        for (uint64_t i = 1; i <= sqrt(val); i++)
        {
            if (val % i == 0)
            {
                divisor_counter+=2;
            }
        }
        if (sqrt(val) * sqrt(val) != val) { divisor_counter--; }
        if (divisor_counter >= 500) { break; }
        divisor_counter = 1;
        val += row;
        row++;
    }

    clock_t end = clock();
    printf("time %.2fseconds\n", (double)(end-begin)/CLOCKS_PER_SEC);
    printf("val = %lu\n", val);
}
