#include <stdio.h>
#include <stdbool.h>
#include <stdint.h>

bool is_little_endian();
uint32_t swap_endian(uint32_t val);

int main(int argc, char const *argv[])
{
    uint32_t network_data=0x12345678;

    printf("=== Day 2: Endianness Conversion ===\r\n");
    printf("Received Data (Hex): 0x%08x\r\n", network_data);

    if(is_little_endian())
    // little endian인지 구분하는 함수
    // stdbool.h 필요 << 구버전 C언어에는 없음 주의
    {
        
        printf("[System Check] This system is Little Endian.\r\n");
        printf("-> Need to swap bytes to match Host Order.\r\n");
        uint32_t host_data = swap_endian(network_data);

        printf("Original (Network): %x\r\n", network_data);
        printf("Converted (Host)  : %x\r\n", host_data);

        uint8_t* ptr = (uint8_t*)&host_data;
        printf("Memory Dump: [%02x] [%02x] [%02x] [%02x] (Low Addr -> High Addr)\r\n",
            ptr[0],ptr[1],ptr[2],ptr[3]);
        
        // 실제 메모리에 들어있는 것을 꺼내려면 하나씩 꺼내야 함
        // host_data 주소에 있는 것을 하나 씩 꺼낸다
        // 한바이트의 값만 가져오기위해 uint8, host data를 uint8로 형변환해준다.

    }
    return 0;
}

bool is_little_endian()
{
    uint32_t num=0x01;
    // uint8 로는 하나만 보이기에 확인 못하고 uint16으로는 2개보이니 가능
    uint8_t* first_byte = (uint8_t*)&num;
    if(first_byte[0]==1)
        return true;
    
    return false;
}
uint32_t swap_endian(uint32_t val)
{
    return ((val>>24) & 0x000000FF |
            (val>>8)  & 0x0000FF00 |
            (val<<8)  & 0x00FF0000 |
            (val<<24) & 0xFF000000  
    );
    // 밸류 값을 오른쪽으로 24번 쉬프트 시켜준다
    // 맨 왼쪽에 있는 바이트가 오른쪽으로 가요 << 교수님 말씀 이해 안됨
    // 나머지 것들도 꺼내기 위해 | 연산


}
