#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head=NULL , *temp , *newnode , *prenode;

int main()
{
    int choice;

    while(1)
    {
        printf("\n\nMenu");
        printf("\n1.Insert at beginning");
        printf("\n2.Insert at end");
        printf("\n3.Display");
        printf("\n4.Delete at beginning");
        printf("\n5.Delete at end");
        printf("\n6.Exit");

        printf("\nEnter your choice : ");
        scanf("%d",&choice);

        switch(choice)
        {

        // INSERT AT BEGINNING
        case 1:

            newnode = (struct node*)malloc(sizeof(struct node));

            printf("Enter data : ");
            scanf("%d",&newnode->data);

            if(head == NULL)
            {
                head = newnode;
                newnode->next = head;
            }

            else
            {
                temp = head;

                while(temp->next != head)
                {
                    temp = temp->next;
                }

                newnode->next = head;
                temp->next = newnode;
                head = newnode;
            }

            printf("Inserted at beginning");

            break;


        // INSERT AT END
        case 2:

            newnode = (struct node*)malloc(sizeof(struct node));

            printf("Enter data : ");
            scanf("%d",&newnode->data);

            if(head == NULL)
            {
                head = newnode;
                newnode->next = head;
            }

            else
            {
                temp = head;

                while(temp->next != head)
                {
                    temp = temp->next;
                }

                temp->next = newnode;
                newnode->next = head;
            }

            printf("Inserted at end");

            break;


        // DISPLAY
        case 3:

            temp = head;

            if(head == NULL)
            {
                printf("List is empty");
            }

            else
            {
                printf("\nList : ");

                while(temp->next != head)
                {
                    printf("%d -> ",temp->data);
                    temp = temp->next;
                }

                printf("%d -> HEAD",temp->data);
            }

            break;


        // DELETE AT BEGINNING
        case 4:

            if(head == NULL)
            {
                printf("UNDERFLOW");
            }

            else if(head->next == head)
            {
                free(head);
                head = NULL;

                printf("Deleted from beginning");
            }

            else
            {
                temp = head;

                while(temp->next != head)
                {
                    temp = temp->next;
                }

                temp->next = head->next;

                free(head);

                head = temp->next;

                printf("Deleted from beginning");
            }

            break;


        // DELETE AT END
        case 5:

            if(head == NULL)
            {
                printf("UNDERFLOW");
            }

            else if(head->next == head)
            {
                free(head);
                head = NULL;

                printf("Deleted from end");
            }

            else
            {
                temp = head;

                while(temp->next != head)
                {
                    prenode = temp;
                    temp = temp->next;
                }

                prenode->next = head;

                free(temp);

                printf("Deleted from end");
            }

            break;


        // EXIT
        case 6:

            exit(0);

            break;


        default:

            printf("Enter valid choice");

            break;
        }
    }

    return 0;
}