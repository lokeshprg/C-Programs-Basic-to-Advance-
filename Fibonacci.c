#include <stdio.h>

int main(){
    int n, sum1=0, sum2=1, total=0;
    printf("Enter Number: ");
    scanf("%d", &n);

        for(int i=1; i<=n; i++){
            printf("%d ", sum1);

            total = sum1+sum2;
            sum1 = sum2;
            sum2 = total;
        }

    return 0;
}