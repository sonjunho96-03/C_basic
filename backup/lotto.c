#include <stdio.h>
void input_nums(int* lotto);
void print_numbs(int* lotto);
// 포인터는 중요한 파트라서 로또로 한번 더 연습

int main(int argc, char const *argv[])
{
    int lotto_nums[6];
    input_nums(lotto_nums);
    print_numbs(lotto_nums);
    return 0;
}
void input_nums(int *lotto)
{
    int num;
    int a;
    for (int i = 0; i < 6; i++)
    {
        printf("번호 입력 : "); //로또 번호는 1~45 숫자중 6개
        scanf("%d", &num);
        a=0;

        for(int j=0;j<i;j++){
            if(num==lotto[j]){
                a=1;
                break;
            }
        }
        if(!a){
            lotto[i]=num;
        }
        else{
            printf("같은 번호가 있습니다. \n");
            i--;
        }
        lotto[i]=num;
    }
    
}
void print_numbs(int *lotto)
{
    printf("입력한 로또 번호 : ");

    for (int i = 0; i < 6; i++)
    {
        printf("%d ", lotto[i]);
    }

    printf("\n");
}
