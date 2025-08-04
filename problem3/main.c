#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>
#include <string.h>

#define TEST_PRIME 13195
#define PRIME 600851475143

static bool is_prime(uint64_t num)
{
    if (num % 2 == 0 || num % 3 == 0 || num % 5 == 0) { return false; }
    for (uint64_t i = (num/5) + 1; i > 2; i-=2)
    {
        if (num % i == 0) { return false; }
    }
    return true;
}

int main()
{
    uint64_t val = PRIME;
    uint64_t division = PRIME;
    for (uint64_t i = 3; i < division; i+=2)
    {
        if (is_prime(i) && (val % i == 0))
        {
            division = division/i;
        }
    }
    printf("highest_val %lld\n", division);
    return 0;
}
