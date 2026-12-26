#include<stdio.h>

int f=-1,r=-1,n,q[100];

int main()
{
    int ch=0, x, i;

    printf("Enter queue size: ");
    scanf("%d",&n);
    
    while (1)
    {
        printf("\nQueue menu");
        printf("\n1.Insert \n2.delete \n3.display \n4.peek \n5.exit");

        printf("\n enter your choice: ");
        scanf("%d",&ch);

        switch (ch)
        {
        case 1:
            //Enqueue
            printf("Enetr the data: ");
            scanf("%d",&x);

            if (r == n-1)
            {
                printf("overrflow");
            }
            else if (f == -1 && r == -1)
            {
                f = r = 0;
                q[r] = x;
            }
            else
            {
                r++;
                q[r] = x;
            }
            
            break;

            case 2:
            //Dequeue
            if (f == -1 && r == -1)
            {
                printf("\nunderflow");
            }
            else if (f == r)
            {
                f = r = -1;
            }
            else
            {
                printf("\n deleted %d",q[f]);
                f++;
            }

            break;
            
            case 3:
            // display
            if (f == -1 && r == -1)
            {
                printf("\nunderflow");
            }
            else
            {
                printf("\nElemets: ");
                for(i=f ; i<r+1 ; i++)
                {
                    printf("\n%d",q[i]);
                }
            }

            break;

            case 4:
            // peek
            if (f == -1 && r == -1)
            {
                printf("\nunderflow");
            }
            else
            {
                printf("\nNumber %d",q[f]);
            }

            break;

            case 5:

            return 0;
        
        default:
            printf("\nEnnetr vallid chooice..!");
            break;
        }

    }
    

    return 0;
}