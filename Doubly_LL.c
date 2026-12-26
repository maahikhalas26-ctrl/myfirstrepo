#include<stdio.h>
#include<stdlib.h>

int create();
int display();

struct node{
    int data;
    struct node *next;
    struct node *prv;
} *head, *temp, *newnode;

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

        printf("\n Enetr the data: ");
        scanf("%d",&newnode->data);

        newnode->next = 0;
        newnode->prv = 0;

        if(head == 0)
        {
            head = temp = newnode;
        }
        else
        {
            temp->next = newnode;
            newnode->prv = temp;
            temp = newnode;
        }

        printf("\nEnter yoour choice(1/0): ");
        scanf("%d",&ch);
    }
    return 0;
}

int display()
{
    temp = head;

    while (temp!=0)
    {
        printf("\n%d",temp->data);
        temp = temp->next;
    }
    return 0;
}