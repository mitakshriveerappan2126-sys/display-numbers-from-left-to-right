// number of digits displayed in the order from left to right.
#include <stdio.h>

int main() {
    int a,n,b=0,c;
    printf("enter number");
    scanf("%d",&a);
    while(a>0)
        {
            n=a%10;
            b=b*10+n;
            a=a/10;
        }
    while(b>0)
        {
            c=b%10;
            printf("%d\n",c);
            b=b/10;
            
        }
    return 0;
}