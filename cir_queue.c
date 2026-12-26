#include<stdio.h>
#define max 5

int f=-1, r=-1,n,q[max];

int main()
{
    int ch=0,i,x;

    // printf("\nEnterr circular queue sizze: ");
    // scanf("%d",&n);

    while (1)
    {
        printf("\nCircular Queue MMennnu");
        printf("\n1.Insert \n2.Delete \n3.Display \n4.Exit");

        printf("Enter yoour choice: ");
        scanf("%d",&ch);

        switch (ch)
        {
        case 1:
            //Enqueue
            printf("\n Enter the data: ");
            scanf("%d",&x);
            
            if((r+1)%max == f)
            {
                printf("\noverflow\n");
            }
            else if(f == -1 && r == -1)
            {
                f = r = 0;
                q[r]=x;
            }
            else
            {
                //r++;
                r = (r+1)%max;
                q[r]=x;
            }

            break;

        case 2:
            // Dequeue
            if(f == -1 && r== -1)
            {
                printf("\n underflow\n");
            }
            else if(f == r)
            {
                printf("\n deleted: %d",q[f]);
                f = r = -1;
            }
            else
            {
                printf("\n deleted: %d",q[f]);
                //f++;
                f = (f+1)%max;
            }

            break;
        
        case 3:
            //display
            if (f == -1 && r == -1)
            {
                printf("\n under flow\n");
            }
            /**else
            {
                printf("\n element: ");
                for(i=f ; i<r+1 ; i++)
                {
                    printf("%d",q[i]);
                }
            }*/
            else
            {
                printf("\n Element: ");
                i=f;
                while(i != r)
                {
                    printf("\n%d",q[i]);
                    i = (i + 1)%max;
                }
                printf("\n%d",q[r]);
            }

            break;

        case 4:
    
            return 0;

        default:
            printf("\n Eneter valid choice..!");
            break;
        }


    }
    return 0;
}