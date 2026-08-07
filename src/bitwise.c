#include <stdio.h>
#include <stdint.h>

#define BIT_SET(var,pos)       ((var) |=  (1UL<<(pos)))
#define BIT_CLEAR(var,pos)     ((var) &= ~(1UL<<(pos)))
#define BIT_TOGGLE(var,pos)    ((var) ^=  (1UL<<(pos)))
#define BIT_CHECK(var,pos)     ((var) &   (1UL<<(pos)))

int main(int argc, char const *argv[])
{
    uint32_t data = 0x12345678;
    int bit_status=BIT_CHECK(data,0);
    bit_status=BIT_CHECK(data,3);
   
   
   
    return 0;
}
