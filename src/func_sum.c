// #include <stdio.h> 

// int sum(int n){
//     int result=0;
//     for (size_t i = 1; i < n; i++)
//     {
//         result = result + i;
//     }
//     return result;
// }

// int main(int argc, char const *argv[])
// {
//     int input=0; // int input 앞에 스태틱, extern 등 함수 설명도 하였으나 갑자기 떠올라서 설명하듯이 함
//     printf("입력 : ");
//     scanf("%d", &input);
//     int result=sum(input);
//     printf("%d", result);
//     return 0;
// }

// #include <stdio.h> 

// int sum(int n){
//     if(n==0)
//         return 0;
//     return n + sum(n-1);
// }
// int input;

// int main(int argc, char const *argv[])
// {
//     int input=0;
//     printf("입력 : ");
//     scanf("%d", &input);

//     int result=sum(input);

//     printf("%d", result);
//     return 0;
// }
// Run and Debug에서 Call stack 부분을 보며 스택에 대한 개념 간략히 설명
// F11과 F10을 번갈아 눌러가며 스택이 하나씩 사라지는 것도 보여줌
// Call stack을 할때마다 메모리가 소모된다는 부분도 설명
// -> 콜을 많이 수행하면 부하가 많이 걸린다
// 100000을 입력하니 오버플로우 걸림

#include <stdio.h>

long long sum(int n){
    long long result=0;
    result = 1 + n;
    long long half = n / 2;
    result = result * half;
    return result;
    
}
int input;

int main(int argc, char const *argv[])
{
    int input=1000000000000;
    printf("입력 : ");
    //scanf("%d", &input);
    long long  result=sum(input);
    printf("%I64d",result);
    return 0;
}
// 위는 과제2. 1000000000000 라는 숫자를 오버플로우 없이 10초내로 계산되게 만든 코드설계 해결과정

// #include <stdio.h>

// long long sum(int n){
//     long long result=0;
    
//     while (i<=n)
//     {
//         result = result + i;
//         i++;
//     }
//     // while문으로 하면 이런식으로 전개한다.
    
// }
// int input;

// int main(int argc, char const *argv[])
// {
//     int input=1000000000000;
//     printf("입력 : ");
//     //scanf("%d", &input);
//     long long  result=sum(input);
//     printf("%I64d",result);
//     return 0;
// }