#include <stdio.h>

void main(){
    int a, b, c;

    printf("Enter A and B respectively: ");
    scanf("%d %d", &a, &b);
    printf ("A is %d\n", a);
    printf ("B is %d\n", b);

     c = a;
     a = b;
     b = c;

     printf("-----After Swapping-----\n");
     printf ("A is %d\n", a);
     printf ("B is %d\n", b);
}