// #include <stdio.h>

// int main(int argc, char const *argv[])
// {
//     int count;
//     int pn_count=0;

//     printf("Input Number :");
//     scanf("%d",&count);
//     for (int i = 2; i < count; i++) // i++ : i를 리턴하고 +하라..? 잘 이해안됨
//     {
//         int pn=1;
//         for (int j = 2; j < i; j++)
//         {
//             if(i%j==0){
//                 pn=0;
//                 break;
//             }
//             else if (i != 2, i%2==0)
//             {
//                 pn=0;
//                 break;
//             }
            

            
            
//         }
//         if (pn){
//             printf("%5d",i);
//             pn_count++;
//             if(pn_count%5==0)
//                 printf("\r\n");
//         }  
        
    
//     }
//     printf("\r\nfind count : %d", pn_count);
//     return 0;
//}

// for문 사용시 3번이상 돌아가는 것들은 자제하는 게 좋다
// 과제1. 1000000을 넣었을때 10초안으로 계산되게 코드 설계하라

#include <stdio.h>
#include <time.h>

int main(void)
{
    int count;
    int pn_count = 0;
    clock_t start_time, end_time;

    printf("숫자를 입력하세요 : ");
    scanf("%d", &count);

    start_time = clock();

    for (int i = 2; i < count; i++)
    {
        int pn = 1;

        // i의 제곱근까지만 나누어보면 됨
        for (int j = 2; j * j <= i; j++)
        {
            if (i % j == 0)
            {
                pn = 0;
                break;
            }
        }

        if (pn)
        {
            printf("%8d", i);
            pn_count++;

            if (pn_count % 5 == 0)
            {
                printf("\n");
            }
        }
    }

    end_time = clock();

    printf("\nfind count : %d\n", pn_count);
    printf("time took : %.3f seconds\n",
           (double)(end_time - start_time) / CLOCKS_PER_SEC);

    return 0;
}

