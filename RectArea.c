#include <stdio.h>

int main(){
    int len, bth, area;

    printf("Enter Length and Breadth respectively: ");
    scanf("%d %d", &len, &bth);
    area = len * bth;
    printf("Area of Rectangle is %d", area);

    return 0;
}