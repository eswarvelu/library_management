#include "library.h"

issue* issue_loadfile()
{
    FILE *fp=fopen("issue.txt","r+");

    if(fp==NULL)
    {
        return NULL;
    }
    issue *head=NULL;
    //st *last=NULL;
    
        while(1)
        {   
            issue* temp=(issue*) malloc(sizeof(issue));
            if(temp==NULL)
            {
                fclose(fp);
                return head;
            }
            //if(fscanf(fp,"%d%[^\n]%[^\n]%d",&temp->book_id,temp->book_name,temp->author,&temp->quantity) != 4)
            if (fscanf(fp,
                    "%d|%d|%d|%49[^|]|%99[^|]|%d|%d|%d|%d|%d|%d|%d|%d|%d|%d",
                    &temp->issue_id,
                    &temp->book_id,
                    &temp->user_id,
                    temp->user_name,
                    temp->book_name,
                    &temp->issue_date.day,
                    &temp->issue_date.month,
                    &temp->issue_date.year,
                    &temp->due_date.day,
                    &temp->due_date.month,
                    &temp->due_date.year,
                    &temp->return_date.day,
                    &temp->return_date.month,
                    &temp->return_date.year,
                    &temp->fine) != 15)

            {
                free(temp);
                temp=NULL;
               break;
            }
            temp->next=0;
            if(head == NULL)
            {
                head = temp;
            }
            else
            {
                issue* last=head;
                while(last->next != 0)
                    last=last->next;
                last->next=temp;
            }
        }
    fclose(fp);
    return head;   
}

void issue_save_file(issue *iptr)
{
    FILE *fp=fopen("issue.txt","w");
    while(iptr != 0)
    {
        fprintf(fp,
            "%d|%d|%d|%s|%s|%d|%d|%d|%d|%d|%d|%d|%d|%d|%d\n",
            iptr->issue_id,
            iptr->book_id,
            iptr->user_id,
            iptr->user_name,
            iptr->book_name,
            iptr->issue_date.day,
            iptr->issue_date.month,
            iptr->issue_date.year,
            iptr->due_date.day,
            iptr->due_date.month,
            iptr->due_date.year,
            iptr->return_date.day,
            iptr->return_date.month,
            iptr->return_date.year,
            iptr->fine);

        iptr=iptr->next;
    }
}
