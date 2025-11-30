#include <stdio.h>
void main()
{
    int a,b,c;
    printf("a=");
    scanf("%d", &a);
    printf("b=");
    scanf("%d", &b);
    c=a;
    a=b;
    b=c;
    printf("a=%d b=%d - Seicho tup si, tati. ", a,b);
}