#include "library.h"

bk* loadfile()
{
    FILE *fp=fopen("book.txt","r");

    if(fp==NULL)
    {
        return NULL;
    }
    bk *head=NULL;
    //st *last=NULL;
    
        while(1)
        {   
            bk* temp=(bk*) malloc(sizeof(bk));
            if(temp==NULL)
            {
                fclose(fp);
                return head;
            }
            if(fscanf(fp,"%d|%99[^|]|%49[^|]|%d",&temp->book_id,temp->book_name,temp->author,&temp->quantity) != 4)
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
                bk* last=head;
                while(last->next != 0)
                    last=last->next;
                last->next=temp;
            }
        }
    fclose(fp);
    return head;   
}

void save_book(bk *ptr)
{
    FILE *fp=fopen("book.txt","w");
    while(ptr !=0 )
    {
        fprintf(fp,"%d|%s|%s|%d\n",ptr->book_id,ptr->book_name,ptr->author,ptr->quantity);
        ptr=ptr->next;
    }
}
