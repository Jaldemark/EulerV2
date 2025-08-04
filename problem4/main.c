
#include <stdio.h>
#include <stdint.h>
#include <stdbool.h>
#include <string.h>

/*
 * largest possible 6 digits, assume the palindrome is 6digits
 * 2 counters i and j
 * */
bool is_palindrome(uint32_t left_part, uint32_t right_part)
{
    return ((left_part/100 == right_part%10) &&
        (((left_part%100) - left_part%10) == (right_part % 100) - right_part%10) &&
        (left_part % 10 == right_part/100));
}

int main()
{
    uint16_t left_part;
    uint16_t right_part;
    uint32_t highest = 0;
    for (uint16_t i = 100; i < 1000; i++)
    {
        for (uint16_t j = i; j < 1000; j++)
        {
            uint32_t product = i*j;
            left_part = product/1000;
            right_part = product % 1000;
            if (is_palindrome(left_part, right_part))
            {
                if (product > highest) { highest = product; }
            }
        }
    }
    printf("Highest %u\n", highest);
    return 0;
}
