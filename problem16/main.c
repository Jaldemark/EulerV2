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
    uint8_t val[302] = {0};
    val[0] = 1;
    uint16_t len = 1;
    uint32_t iterations = 0;
    for (uint16_t i = 0; i < 1000; i++)
    {
        uint8_t rest = 0;
        uint16_t k = 0;
        while (k < len)
        {
            if ((val[k] * 2 + rest) > 9)
            {
                val[k] = val[k] * 2 % 10 + rest;
                rest = 1;
                if (k + 1 == len) { len++; }
            }
            else { val[k] = val[k] * 2 + rest; rest = 0; }
            k++;
            iterations++;
        }
    }
    uint16_t sum = 0;
    for (int16_t j = 301; j >= 0; j--)
    {
        printf("%u", val[j]);
        sum += val[j];
    }
    printf("\n");
    clock_t end = clock();
    printf("time %.5fseconds\n", (double)(end-begin)/CLOCKS_PER_SEC);
    printf("sum = %u, iterations %u\n", sum, iterations);
}
