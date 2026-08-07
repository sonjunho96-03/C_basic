#include <stdio.h>
// 계산기 만들기
// 사칙연산
// scanf

int main(void){
    int a, b;
    char op;
    printf("integer : ");
    scanf("%d %c %d", &a, &op, &b); // &:엔퍼센트 &a처럼 주소로 불러와야한다

    switch(op){
        case '+':
        printf("%d %c %d = %d", a, op, b, a + b);
            break; // break는 {}블럭 밖으로 빠져나가게 한다
            // 모든 case에서 break 없이 하면 예) 1 + 1을 입력해도 1+1=2 1+1=0 1+1= 1 과 같이 사칙연산 4가지가 다 실행됨
        
        case '-':
        printf("%d %c %d = %d", a, op, b, a - b);
            break;
        
        case '*':
        printf("%d %c %d = %d", a, op, b, a * b);
            break;
        
        case '/':
        if (b == 0){1
             printf("No divide by zero");
         return 0;
         }
        printf("%d %c %d = %f\r\n", a, op, b, (float)a / (float)b);
        // %f, float를 써서 소수점도 나오게 끔 형변을 함 
            break;
        
        
    }

    // if (op == '*')
    //     printf("%d %c %d = %d", a, op, b, a * b);
    // else if (op == '+')
    //     printf("%d %c %d = %d", a, op, b, a + b);
    // else if (op == '-')
    //     printf("%d %c %d = %d", a, op, b, a - b);
    // else if (op == '/'){
    //     if (b == 0){
    //         printf("No divide by zero");
    //     return 0;
    //     }
    //    printf("%d %c %d = %d", a, op, b, a / b);
    // }

    return 0;
}
// 빌드해보면 warning뜨는데 한글이 있어서 그럴것이다 -> tasks.json에서 qrgs utf-8로 수정해주니 해결된다
// 그래도 printf로 한글 출력하는건 안된다..


// 사칙연산 계산기, if문을 switch case문으로 만들기