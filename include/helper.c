
#include <stdbool.h>
#include <stdlib.h>
#include <stdint.h>
#include <math.h>
#include "helper.h"

bool is_prime(uint64_t num)
{
    if (num ==  2) { return true; }
    if (num % 2 == 0) { return false; }
    for (uint64_t i = 3; i <= sqrt(num); i+=2)
    {
        if (num % i == 0) { return false; }
    }
    return true;
}

bool is_relatively_prime(uint64_t val1, uint64_t val2)
{
    if (val2 == 0) { return val1 == 1; }
    return is_relatively_prime(val2, val1 % val2);
}
