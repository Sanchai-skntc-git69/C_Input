#include <stdio.h>
int main(){
    //หาพื้นที่สี่เหลี่ยมผืนผ้า
    //ข้อมูลที่ต้องใช้ : กว้างม, ยาว, พื้นที่
    int width, heigh, space;
    printf("Enter Width : ");
    scanf("%d",&width);
    printf("Enten Heigh");
    scanf("%d",&heigh);
    //คำนวณหาพื้นที่ด้วยสูตร กว้าง x ยาว
    space = width*heigh;
    printf("Space = %d ,space");
}