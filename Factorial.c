#include <stdio.h>

int main(){
    int n;
    long long fact=1;
    printf("Enter Your Number: ");
    scanf("%d", &n);

    for(int i=n; i> 1; i--){
        fact *= i;
    }

    if (n==0){
        printf("Factorial: 1");
    }else{
        printf("Factorial: %lld", fact);
    }


    return 0;
}