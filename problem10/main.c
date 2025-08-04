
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

    uint64_t sum_of_primes = 2;
    for (uint64_t i = 3; i < 2000000; i+=2)
    {
       if (is_prime(i)) { sum_of_primes += i; }
    }

    clock_t end = clock();

    printf("sum of primes %llu\n", sum_of_primes);
    printf("time %.2fseconds\n", (double)(end-begin)/CLOCKS_PER_SEC);
}
