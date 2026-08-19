#include "library.h"

void book_issue(issue** iptr,bk* ptr)
{
    char op;
    do
    {
    issue *temp=(issue *)malloc(sizeof(issue));
    temp->next=0;
    //printf("enter the name percentage:\n");
    printf("enter the book id: ");
    scanf("%d",&temp->book_id);
    /*
    if(search_book_id_count(ptr,temp->book_id)==0)
        {
            printf("There is no book\n");
            free(temp);
            continue;
            //return;
        }
    */
    bk *book_node=ret_node_book_id(ptr,temp->book_id);
    if(book_node == 0)
    {
        printf("There is no book\n");
        free(temp);
        continue;
    }
    if(book_node->quantity == 0)
    {
        printf("out of stack\n");
        return;
    }
    strcpy(temp->book_name,book_node->book_name);
    printf("enter the user_id: ");
    scanf("%d",&temp->user_id);
    printf("enter the user name: ");
    scanf(" %[^\n]",temp->user_name);
    temp->issue_date = get_date();
    temp->due_date=cal_due_date(temp->issue_date);
    temp->return_date.day=0;
    temp->return_date.month=0;
    temp->return_date.year=0;
    temp->fine=0;

    
    if(*iptr == NULL)
    {
        temp->issue_id=1;
        *iptr=temp;
    }
    else
    {
         issue *last=*iptr;

            while(last->next!=NULL)
                last=last->next;
            temp->issue_id=last->issue_id+1;
            last->next=temp;
    }
    printf("due you want to continue(y/n): ");
    scanf(" %c",&op);
    
    book_node->quantity= book_node->quantity-1;
}while(op=='Y' || op == 'y');
}
