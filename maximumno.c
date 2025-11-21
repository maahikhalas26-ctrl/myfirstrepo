#include <stdio.h>

int main()
{
    int a, b ,c;
    printf("enter the three number:");
    scanf("%d %d %d",&a, &b, &c);

    if(a>b)
        {
            if(a>c)
                {
                    printf("max. is a");
                }
            else
                {
                    printf("max. is c");
                }
        }
    else
        {
            if(b>c)
                {
                    printf("max. is b");
                }
            else
                {
                    printf("max. is c");
                }
        }
    return 0;
}