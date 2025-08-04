
#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>
#include <string.h>
#include <time.h>

int main()
{
    clock_t begin = clock();
    uint32_t num = 2520;
    while (1)
    {
        for (uint8_t i = 1; i <= 20; i++)
        {
           if ((num % i) != 0) { goto end; }
        }
        break;
end:
        num += 2520;
    }
    clock_t end = clock();
    double time_spent = (double)(end-begin)/CLOCKS_PER_SEC;
    printf("time %.2f\n", time_spent);
    printf("highest val %u\n", num);
    return 0;
}
