#include <stdio.h>
void swap(void *a, void *b) //* 붙여서 포인터 변수만들고
{
    printf("a: %c, b: %d", *(char*)a, *(int*)b);

    int temp = *(int*)a; i //int 앞에 *붙여서 형변환
    *(int*)a=*(int*)b;
    *(int*)b=temp;


}

int main(int argc, char const *argv[])
{
    int a=0x31,b=2;

    swap(&a, &b);

    printf("a: %d, b: %d", a, b);
    return 0;
}
