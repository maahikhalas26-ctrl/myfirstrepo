#include<stdio.h>

int t=-1, n, s[100];

int main()
{
    int ch=0, x, i;

    printf("Enter stack size: ");
    scanf("%d",&n);
    
    while (1)
    {
        printf("\nStack menu");
        printf("\n1.Insert/Push \n2.delete/Pop \n3.display \n4.Reverse \n5.exit");

        printf("\n enter your choice: ");
        scanf("%d",&ch);

        switch (ch)
        {
        case 1:
            
            if(t == n-1)
            {
                printf("\nooverrflow");
            }
            else
            {
                printf("\nEneter value: ");
                scanf("%d",&x);

                t++;
                s[t] = x;
            }
            break;

            case 2:
            if(t == -1)
            {
                printf("underflow");
            }   
            else
            {
                printf("Deleted %d", s[t]);
                t--;
            }         
            break;
            
            case 4:
            // Reverse
            if (t == -1)
            {
                printf("\nunderflow");
            }
            else
            {
                printf("\nElemets: ");
                for(i=t ; i>=0 ; i--)
                {
                    printf("\n%d",s[i]);
                }
            }

            break;

            case 3:
            //Display
            if (t == -1)
            {
                printf("\nunderflow");
            }
            else
            {
                printf("\nElemets: ");
                for(i=0 ; i<=t ; i++)
                {
                    printf("\n%d",s[i]);
                }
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