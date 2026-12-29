#include <stdio.h>

int main(){
    int n, isprime=1;

    printf("Enter number: ");
    scanf("%d", &n);

    if(n<=1){
        isprime=0;
    }else{
        for(int i=2; i<=n/i; i++){
            if (n%i==0)
            {
                isprime=0;
            }
            
        }
    }

    if(isprime){
        printf("%d: Prime", n);
    }else{
        printf("%d: Not Prime", n);
    }

    return 0;
}