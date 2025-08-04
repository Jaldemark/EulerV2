
#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>
#include <string.h>
#include <time.h>
#include "helper.h"

int main()
{
    clock_t begin = clock();
    uint32_t val = 1;
    uint16_t prime_count = 1;
    while (prime_count < 10001)
    {
       val +=2;
       if (is_prime(val)) { prime_count++; }
    }
    clock_t end = clock();

    printf("time %.2fseconds\n", (double)(end-begin)/CLOCKS_PER_SEC);
    printf("The %ust prime is %llu\n", prime_count, val);
}
