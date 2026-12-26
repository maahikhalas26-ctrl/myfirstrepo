#include<stdio.h>
#include<stdlib.h>

int main()
{
    int n, i, *ptr, n1;

    printf("total number of values: ");
    scanf("%d",&n);

    ptr = (int*)calloc(n,sizeof(int));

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

    //alag

    printf("total number of values: ");
    scanf("%d",&n1);

    ptr = (int*)realloc(ptr,n1*sizeof(int));

    printf("\n Enter the valles: ");
    for(i=0;i<n1;i++)
    {    
        scanf("%d",(ptr+i));
    }


    printf("\n Entered the valles: ");
    for(i=0;i<n1;i++)
    {    
        printf("\n%d",*(ptr+i));
    }

    free(ptr);
    return 0;
}