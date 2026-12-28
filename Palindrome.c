#include <stdio.h>

int main(){
    int n, original, rev=0, digit;
    printf("Enter Your Number: ");
    scanf("%d", &n);
    original = n;

    while(n!=0){
        digit = n%10;
        rev = rev*10+digit;
        n = n/10;
    }

    if (original == rev){
        printf("%d: Palindrome", original);
    }else{
        printf("%d: not Palindrome", original);
    }

    return 0;

}