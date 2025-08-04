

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

    int primes = 3;
    uint64_t n = 2;
    while (1)
    {
       if (is_prime(primes))
       {
           if (n*primes > 1000000) { break; }
           n *= primes;
       }
       n+=2;
    }
    clock_t end = clock();
    printf("time %.5fseconds\n", (double)(end-begin)/CLOCKS_PER_SEC);
    printf("Largest n = %u\n", n);
}
