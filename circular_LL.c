#include<stdio.h>
#include<stdlib.h>

int create();
int display();

struct node
{
    int data;
    struct node *next;
} *head, *newnode ,*temp;

int main()
{
    create();

    display();

    return 0;
}

int create()
{
    int ch;

    while (ch)
    {
        newnode = (struct node*)malloc(sizeof(struct node));

        printf("\nEntter the data");
        scanf("%d",&newnode->data);

        newnode->next=0;
        
        if(head == 0)
        {
            head = temp = newnode;
            temp->next = head;
        }
        else
        {
            temp->next = newnode;
            temp = newnode;
            temp->next = head;
        }
        
        printf("\nenter your choice(1/0): ");
        scanf("%d",&ch);
    }
    
    return 0;
}

int display()
{
    temp = head;

    while (temp->next != head)
    {
        printf("\n%d",temp->data);
        temp = temp->next;
    }
    printf("\n%d",temp->data);

    return 0;
}