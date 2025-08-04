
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

    uint32_t longest_chain = 0;
    uint32_t highest_val = 0;
    for (uint32_t i = 999999; i > 1; i--)
    {
        uint32_t val = i;
        uint32_t chain = 0;
        while (val != 1)
        {
            if (val % 2 == 0) { val /= 2; }
            else { val = 3 * val + 1; }
            chain++;
        }
        if (chain > longest_chain) { longest_chain = chain; highest_val = i; }
    }

    clock_t end = clock();
    printf("time %.2fseconds\n", (double)(end-begin)/CLOCKS_PER_SEC);
    printf("val = %lu\n", highest_val);
}
