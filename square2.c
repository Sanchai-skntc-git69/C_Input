#include <stdio.h>
int main(){
    //หาพื้นที่สี่เหลี่ยมผืนผ้า
    //ข้อมูลที่ต้องใช้ : กว้างม, ยาว, พื้นที่
    float width, heigh, space;
    printf("Enter Width : ");
    scanf("%f",&width);
    printf("Enten Heigh : ");
    scanf("%f",&heigh);
    space = 2*(width+heigh);
    printf("Space = %.2f",space);
}