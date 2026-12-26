#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *next;
};

struct node *head=NULL , *temp , *newnode ,*prenode,*nextnode;


void main()
{
    int choice,i,pos;
    int choice2=1,k=1;
    while(1)
    {
	printf("\nMenu\n");
	printf("\n1.create");
	printf("\n2.Insert at beg");
	printf("\n3.Insert at end");
	printf("\n4.Insert at spec pos");
	printf("\n5.Display");
	printf("\n6.Exit");
	printf("\n7.delete at first");
	printf("\n8.delete at last");
	printf("\n9.delete at spec location");
	printf("\nEnter the choice : ");
	scanf("%d",&choice);

	switch(choice)
	{
  case 1:
	   // create();

	  while(choice2)
	{
        newnode = (struct node*)malloc(sizeof(struct node));
        printf("Enter the data : ");
       scanf("%d",&newnode->data);
       newnode->next=NULL;
       if(head==NULL)
       {
          head=temp=newnode;
       }
       else
       {
          temp->next=newnode;
          temp=newnode;
       }
       printf("do you want to continue(0,1)");
       scanf("%d",&choice2);
       }
	    break;

  case 2:
	    //insert();
	    newnode = (struct node*)malloc(sizeof(struct node));
        printf("Enter the value you want to insert at begining : ");
        scanf("%d",&newnode->data);

        newnode->next=head;
        head=newnode;

        printf("Inserted at beginning\n");
	    break;

   case 3:
	     //  end();
        newnode = (struct node*)malloc(sizeof(struct node));
        printf("Enter the value you want to insertt at end : ");
        scanf("%d",&newnode->data);

        newnode->next=NULL;
        if(head==NULL)
        {
          head=newnode;
        }
        else
        {
        	temp=head;
        	while(temp->next!=NULL)
        	{
                temp=temp->next;
        	}
        	temp->next=newnode;
        }
        printf("Inserted at end");
    	    break;

  case 4:
	   // spec_pos();

    newnode = (struct node*)malloc(sizeof(struct node));
    printf("Enter the value you want to insertt : ");
    scanf("%d",&newnode->data);

    newnode->next=NULL;
    printf("Enter pos after you want to insert a value : ");
    scanf("%d",&pos);

    temp=head;
    while(i<pos)
    {
	temp=temp->next;
	i++;
    }
    newnode->next=temp->next;
    temp->next=newnode;
    printf("Inserted at specific position");
	    break;

   case 5:
	  //  display();
	    temp=head;
    while(temp!=NULL)
    {
	printf("%d ",temp->data);
	temp=temp->next;
    }
	    break;
  case 6:
	    exit(0);
	    break;

  case 7:
    //del beg
	  temp= head;
	  head = head->next;
	  free(temp);
	  break;

 /* case 8:
	   temp=head;
    while(temp->next!=NULL)
    {

	temp=temp->next;
    }
      temp->next=NULL;
   */
  case 8:

      temp=head;
      while(temp->next!=NULL)
      {
      prenode= temp;
      temp=temp->next;

      }

      if(head==temp)
      {
      head=NULL;
      }

      else
      {
      prenode->next = NULL;
      }
      free(temp);
      break;

   case 9:
    printf("Enter pos before you want to delete a value : ");
    scanf("%d",&pos);
     k=1;
    temp=head;

    if(pos==1)
    {
    head=head->next;
    free(temp);
    }
    while(k<pos)
    {
    prenode=temp;
	temp=temp->next;
	k++;
    }

    prenode->next=temp->next;
    free(temp);
   // nextnode=temp->next;
   // temp->next=nextnode->next;
   // free(nextnode);
   // printf("Inserted at specific position");
	    break;


	}


    }
}