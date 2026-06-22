#include <stdio.h>

int main() {
    int time, sum, price;
    printf("Enter time you use : ");
    scanf("%d", &time);
    printf("Enter price you use : ");
    scanf("%d", &price);
    sum = time * price;
    printf("Price for using %d hours : %d Bath", time ,sum);

    return 0;
}