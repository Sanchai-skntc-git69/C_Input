#include <stdio.h>
void main(){
    //สร้างตัวเเปรสำหรับเก็บ คะเเนนงาน(30),คะเเนนจิตพิสัย(20),คะเเนนสอบ(50)
    //สร้างตัวเเปรชื่อว่า sum เพื่อเก็บคะเเนนรวมเเละเเสดงผลออกทางหน้าจอ
    int hw, afd, test;
    hw=25;
    afd=20;
    test=25;
    printf("Home work : %d",hw);
    printf("\nAffecective Domain Score : %d",afd);
    printf("\nfinal Test Score : %d",test);
    int sum = hw+afd+test;
    printf("\nTotal Score is %d Point !!",sum);
}