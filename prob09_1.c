#include <stdio.h>

int ProgMax(int num1, int num2, int num3);
int ProgMin(int num1, int num2, int num3);

int main(void){

    int num1, num2, num3;
    printf("세 정수를 입력하시오 : ");
    scanf("%d %d %d", &num1, &num2, &num3);
    printf("세 정수 중 가장 큰 정수는 %d, 가장 작은 정수는 %d 입니다.", ProgMax(num1, num2, num3), ProgMin(num1, num2, num3));
    return 0;
}

int ProgMax(int num1, int num2, int num3){

    if(num1>num2)
        return (num1>num3) ? num1 : num2 ;
    else
        return (num2>num3) ? num2 : num3 ;
}

int ProgMin(int num1, int num2, int num3){

    if(num1<num3)
        return (num1<num2) ? num1 : num2;
    else
        return (num2<num3) ? num2 : num3;
}