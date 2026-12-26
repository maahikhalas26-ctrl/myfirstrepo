#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
    struct node *prev;
};

struct node *head=NULL , *temp , *newnode , *prenode;

int main()
{
    int choice,pos,i=1,item;

    while(1)
    {
        printf("\n\nMenu");
        printf("\n1.Insert at beginning");
        printf("\n2.Insert at end");
        printf("\n3.Insert at specific position");
        printf("\n4.Display");
        printf("\n5.Delete at beginning");
        printf("\n6.Delete at end");
        printf("\n7.Delete at specific position");
        printf("\n8.Search");
        printf("\n9.Exit");

        printf("\nEnter your choice : ");
        scanf("%d",&choice);

        switch(choice)
        {

        // INSERT AT BEGINNING
        case 1:

            newnode = (struct node*)malloc(sizeof(struct node));

            printf("Enter data : ");
            scanf("%d",&newnode->data);

            newnode->prev = NULL;
            newnode->next = head;

            if(head != NULL)
            {
                head->prev = newnode;
            }

            head = newnode;

            printf("Inserted at beginning");
            break;


        // INSERT AT END
        case 2:

            newnode = (struct node*)malloc(sizeof(struct node));

            printf("Enter data : ");
            scanf("%d",&newnode->data);

            newnode->next = NULL;

            if(head == NULL)
            {
                newnode->prev = NULL;
                head = newnode;
            }

            else
            {
                temp = head;

                while(temp->next != NULL)
                {
                    temp = temp->next;
                }

                temp->next = newnode;
                newnode->prev = temp;
            }

            printf("Inserted at end");
            break;


        // INSERT AT SPECIFIC POSITION
        case 3:

            newnode = (struct node*)malloc(sizeof(struct node));

            printf("Enter data : ");
            scanf("%d",&newnode->data);

            printf("Enter position : ");
            scanf("%d",&pos);

            temp = head;
            i = 1;

            while(i < pos-1 && temp != NULL)
            {
                temp = temp->next;
                i++;
            }

            if(temp == NULL)
            {
                printf("Position not found");
            }

            else
            {
                newnode->next = temp->next;
                newnode->prev = temp;

                if(temp->next != NULL)
                {
                    temp->next->prev = newnode;
                }

                temp->next = newnode;

                printf("Inserted at specific position");
            }

            break;


        // DISPLAY
        case 4:

            temp = head;

            if(head == NULL)
            {
                printf("List is empty");
            }

            else
            {
                printf("\nList : ");

                while(temp != NULL)
                {
                    printf("%d <-> ",temp->data);
                    temp = temp->next;
                }

                printf("NULL");
            }

            break;


        // DELETE AT BEGINNING
        case 5:

            if(head == NULL)
            {
                printf("List is empty");
            }

            else
            {
                temp = head;
                head = head->next;

                if(head != NULL)
                {
                    head->prev = NULL;
                }

                free(temp);

                printf("Deleted from beginning");
            }

            break;


        // DELETE AT END
        case 6:

            if(head == NULL)
            {
                printf("List is empty");
            }

            else
            {
                temp = head;

                while(temp->next != NULL)
                {
                    temp = temp->next;
                }

                if(head == temp)
                {
                    head = NULL;
                }

                else
                {
                    temp->prev->next = NULL;
                }

                free(temp);

                printf("Deleted from end");
            }

            break;


        // DELETE AT SPECIFIC POSITION
        case 7:

            printf("Enter position : ");
            scanf("%d",&pos);

            temp = head;
            i = 1;

            while(i < pos && temp != NULL)
            {
                temp = temp->next;
                i++;
            }

            if(temp == NULL)
            {
                printf("Position not found");
            }

            else
            {
                if(temp->prev != NULL)
                {
                    temp->prev->next = temp->next;
                }

                if(temp->next != NULL)
                {
                    temp->next->prev = temp->prev;
                }

                if(pos == 1)
                {
                    head = temp->next;
                }

                free(temp);

                printf("Deleted from specific position");
            }

            break;


        // SEARCH
        case 8:

            temp = head;
            i = 1;

            printf("Enter item to search : ");
            scanf("%d",&item);

            while(temp != NULL)
            {
                if(temp->data == item)
                {
                    printf("Item found at position %d",i);
                    break;
                }

                temp = temp->next;
                i++;
            }

            if(temp == NULL)
            {
                printf("Item not found");
            }

            break;


        // EXIT
        case 9:

            exit(0);
            break;


        default:

            printf("Enter valid choice");
            break;
        }
    }

    return 0;
}



/*#include<stdio.h>

#include<stdlib.h>


struct node {
    int data;
    struct node *prv;
    struct node *next;
};


struct node *head = NULL;


int b_insert();
int l_insert();
int r_insert();
int b_delete();
int l_delete();
int r_delete();
int display();
int search();


int main() {
    int choice = 0;
    
    while (choice != 9) {
        printf("\n--- DOUBLY LINKED LIST ---");
        printf("\n1.Begin Ins 2.End Ins 3.Rand Ins 4.Begin Del");
        printf("\n5.End Del 6.Rand Del 7.Display 8.Search 9.Exit");
        printf("\nChoice: ");
        scanf("%d", &choice);


        switch (choice) {
            case 1: b_insert(); break;
            case 2: l_insert(); break;
            case 3: r_insert(); break;
            case 4: b_delete(); break;
            case 5: l_delete(); break;
            case 6: r_delete(); break;
            case 7: display(); break;
            case 8: search(); break;
            case 9: exit(0);
            default: printf("\nInvalid Choice!");
        }
    }
}


int b_insert() {
    struct node *ptr = (struct node*)malloc(sizeof(struct node));
    printf("Enter data: ");
    scanf("%d", &ptr->data);
    ptr->prv = NULL;
    ptr->next = head;
    if (head != NULL) head->prv = ptr;
    head = ptr;
    printf("Inserted\n");
}


int l_insert() {
    struct node *ptr, *temp;
    ptr = (struct node*)malloc(sizeof(struct node));
    printf("Enter data: ");
    scanf("%d", &ptr->data);
    ptr->next = NULL;
    if (head == NULL) {
        ptr->prv = NULL;
        head = ptr;
    } else {
        temp = head;
        while (temp->next != NULL) temp = temp->next;
        temp->next = ptr;
        ptr->prv = temp;
    }
    printf("Inserted\n");
}


int r_insert() {
    struct node *temp = head, *ptr;
    int pos, i = 1, val;
    printf("Enter data: ");
    scanf("%d", &val);
    printf("Enter pos: ");
    scanf("%d", &pos);
    if (pos == 1) b_insert();
    else {
        ptr = (struct node*)malloc(sizeof(struct node));
        ptr->data = val;
        while (i < pos - 1 && temp != NULL) {
            temp = temp->next;
            i++;
        }
        if (temp == NULL) printf("Limit exceeded\n");
        else {
            ptr->next = temp->next;
            ptr->prv = temp;
            if (temp->next != NULL) temp->next->prv = ptr;
            temp->next = ptr;
            printf("Inserted\n");
        }
    }
}


int b_delete() {
    struct node *temp = head;
    if (head == NULL) printf("Empty\n");
    else {
        head = head->next;
        if (head != NULL) head->prv = NULL;
        free(temp);
        printf("Deleted\n");
    }
}


int l_delete() {
    struct node *temp = head;
    if (head == NULL) printf("Empty\n");
    else if (temp->next == NULL) {
        head = NULL;
        free(temp);
    } else {
        while (temp->next != NULL) temp = temp->next;
        temp->prv->next = NULL;
        free(temp);
    }
    printf("Deleted\n");
}


int r_delete() {
    struct node *temp = head;
    int i = 1, pos;
    if (head == NULL) return;
    printf("Enter pos: ");
    scanf("%d", &pos);
    while (i < pos && temp != NULL) {
        temp = temp->next;
        i++;
    }
    if (temp == NULL) printf("Not found\n");
    else {
        if (temp->next != NULL) temp->next->prv = temp->prv;
        if (temp->prv != NULL) temp->prv->next = temp->next;
        if (pos == 1) head = temp->next;
        free(temp);
        printf("Deleted\n");
    }
}


int display() {
    struct node *temp = head;
    if (head == NULL) printf("Empty List");
    else {
        printf("\nList: ");
        while (temp != NULL) {
            printf("%d <-> ", temp->data);
            temp = temp->next;
        }
        printf("NULL\n");
    }
}


int search() {
    struct node *temp = head;
    int item, i = 1, flag = 0;
    if (head == NULL) {
        printf("\nList is empty");
        return;
    }
    printf("\nEnter item to search: ");
    scanf("%d", &item);
    while (temp != NULL) {
        if (temp->data == item) {
            printf("\nItem found at position %d", i);
            flag = 1;
            break;
        }
        temp = temp->next;
        i++;
    }
    if (flag == 0) printf("\nItem not found");
}**/


