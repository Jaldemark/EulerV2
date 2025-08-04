
#include <stdio.h>
#include <stdint.h>
#include <string.h>

int main()
{
    uint32_t fib = 1;
    uint32_t prev_fib = 1;
    uint32_t sum = 0;
    uint32_t tmp = 0;
    while (fib <= 4000000)
    {
        tmp = fib;
        fib += prev_fib;
        prev_fib = tmp;
        if (fib % 2 == 0) { printf("fib %u\n", fib);sum += fib; }
    }
    printf("sum = %u\n", sum);
    return 0;
}
