#include<stdio.h>
#include<stdlib.h>

int main()
{
    int n, i, *ptr;

    printf("total number of values: ");
    scanf("%d",&n);

    ptr = (int*)malloc(n*sizeof(int));

    printf("\n Enter the valles: ");
    for(i=0;i<n;i++)
    {    
        scanf("%d",(ptr+i));
    }


    printf("\n Entered the valles: ");
    for(i=0;i<n;i++)
    {    
        printf("\n%d",*(ptr+i));
    }

    free(ptr);
    return 0;
}