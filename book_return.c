#include "library.h"

void book_return(issue* record,bk * ptr)
{
    //issue *record=issue_loadfile();
    int n;
    printf("enter the user_id: ");
    scanf("%d",&n);
    issue* temp= ret_issue_node_user_id(record,n);
    bk *book_node=ret_node_book_id(ptr,temp->book_id);
    if(temp==0)
    {
        printf("the user id not present \n");
        return;
    }
    if(temp->return_date.day != 0)
    {
        char ch;
        printf("the book is already returned do you want to continue (y/n): ");
        scanf(" %c",&ch);
        if(ch == 'N' || ch == 'n')
        {
            return ;
        }
    }
    printf("enter the return date: ");
    //temp->return_date.day
    temp->return_date=get_date();
    temp->fine=cal_fine(temp->due_date,temp->return_date);
    book_node->quantity=book_node->quantity+1;

}

issue *ret_issue_node_user_id(issue *iptr,int n)
{
    while(iptr != 0)
    {
        if(iptr->user_id == n)
            return iptr;
        iptr=iptr->next;
    }
    return 0;
} 