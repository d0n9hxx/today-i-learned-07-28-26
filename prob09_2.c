#include <stdio.h>

double CelToFah(double Cel);
double FahToCel(double Fah);

int main(void){

    int sel;
    double num;
 
    printf("1. 섭씨를 화씨로 2. 화씨를 섭씨로 \n");
    printf("선택>>");
    scanf("%d", &sel);

    if(sel==1){

        printf("섭씨를 입력하시오 : ");
        scanf("%lf", &num);
        printf("변환된 화씨 : %lf", CelToFah(num));
    }
    else if(sel==2){

        printf("화씨를 입력하시오 : ");
        scanf("%lf", &num);
        printf("변환된 섭씨 : %lf", FahToCel(num));
    }
    else
        printf("선택 오류\n");

    
    return 0;
}

double CelToFah(double Cel){

   return 1.8 * Cel + 32;
    
}

double FahToCel(double Fah){

    return (Fah-32)/1.8 ;
}