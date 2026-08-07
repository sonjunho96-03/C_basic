#include <stdio.h>
#include "include/hello.h" //""는 같은 폴더 내에서 찾는다. header file을 만들 때는 보통 폴더를 따로 만들어서 그 안에 넣는다.
int x=0; // 아래 main 함수 밖에서 정의한 글로벌 변수로 어디서든 존재한다..?

int main(int a, int b){
    int c=100;
    char gg='d';
    char d='a';
    char e[]="abcde"; 
    float f=1.0;
    double g=1.0;
    printf("hello world\r\n");

    printf("result: %d\r\n", y(2));


    // y=x*2; 라는 함수의 입력값은 x

    return 0;
} // {}안에서 정의한 함수들은 로컬 함수로 {}밖으로 나가는 순간 사라진다

int y(int x) {
    return x*2;
}