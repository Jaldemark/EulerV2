
#include <stdio.h>
#include <string.h>
#include <stdint.h>

int main()
{
    uint32_t sum = 0;
    for (uint16_t i = 0; i < 1000; i++)
    {
        if ((i % 3 == 0) || (i % 5 == 0)) { sum += i; }
    }
    printf("sum %u\n", sum);
    return 0;
}
