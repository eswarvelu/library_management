#include "library.h"

void book_add(bk **ptr)
{
    char op;

    do
    {
        bk *temp=(bk *)malloc(sizeof(bk));

        printf("Enter book_id:\n");

        scanf("%d",&temp->book_id);

        if(search_book_id_count(*ptr,temp->book_id)>0)
        {
            printf("Book ID already exists. Give a unique ID\n");
            free(temp);
            continue;
        }
        printf("enter the book name:\n");
        scanf(" %[^\n]",temp->book_name);
        printf("enter the author name:\n");
        scanf(" %[^\n]",temp->author);
        printf("enter the number of books:\n");
        scanf("%d",&temp->quantity);

        temp->next=NULL;

        if(*ptr==NULL)
        {
            *ptr=temp;
        }
        else
        {
            bk *last=*ptr;

            while(last->next!=NULL)
                last=last->next;

            last->next=temp;
        }

        printf("Do you want to continue(y/n): ");
        scanf(" %c",&op);

    }while(op=='y'||op=='Y');
}
