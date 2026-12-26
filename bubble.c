#include<stdio.h>

int main()
{
    int n,i,j,temp,a[10];

    printf("Enter number of element u want ente");
    scanf("%d",&n);

    printf("\n ellements:");
    for ( i = 0; i < n; i++)
    {
        scanf("%d",&a[i]);
    }
    //main
    for( i=0; i<n-1; i++)
    {
        for( j=0; j<n-1; j++)
        {
            if(a[j]>a[j+1])
            {
                temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }

    printf("\n Sorted ellements:");
    for ( i = 0; i < n; i++)
    {
        printf("%d",a[i]);
    }

    return 0;
}