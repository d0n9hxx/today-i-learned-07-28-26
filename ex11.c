#include <stdio.h>

void Simplefunc(void){

    static int num1 = 0; // 초기화하지 않으면 0 초기화
    int num2 = 0;
    num1++, num2++;
    printf("static : %d, local : %d \n", num1, num2);
}

int main(void){

    int i;
    for(i=0; i<3; i++){

        Simplefunc();

    }

    return 0;
}