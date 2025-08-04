
#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>
#include <string.h>
#include <time.h>

int main()
{
    clock_t begin = clock();
    uint32_t sum_of_sq = 0;
    uint32_t sq_of_sum = 0;
    for (uint8_t i = 1; i <= 100; i++)
    {
        sum_of_sq += i*i;
        sq_of_sum += i;
    }
    sq_of_sum *= sq_of_sum;
    clock_t end = clock();
    uint64_t time_spent = (end-begin);
    printf("time %lld\n", time_spent);
    printf("diff %u\n", sq_of_sum - sum_of_sq);
}
