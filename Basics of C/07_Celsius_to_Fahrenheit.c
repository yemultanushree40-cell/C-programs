#include <stdio.h>

int main() {
float f,c;
    printf("enter celsius:");
    scanf("%f",&c);
    f=c*9.0/5.0+32;
    printf("fahrenheit:%.2f\n",f);
    
    return 0;
}