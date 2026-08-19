#include "library.h"

void book_delete(bk **ptr)
{
    char op;
    printf("\n");
printf("                  +===========================================+\n");
printf("                  |           DELETE BOOK MENU                |\n");
printf("                  +===========================================+\n");
printf("                  |  I / i : Delete using Book ID             |\n");
printf("                  |  N / n : Delete using Book Name           |\n");
printf("                  |  A / a : Delete using Book Author         |\n");
printf("                  +===========================================+\n\n");

printf("Enter Your Choice : ");
scanf(" %c", &op);
    switch(op)
    {
        case 'I':
        case 'i':
        {
            int n;
            printf("enter the Book ID to delete\n");
            scanf("%d",&n);
            bk *temp=ret_node_book_id((*ptr),n);
            if(temp==0)
            {
                printf("the book_id not exist\n");
                return;
            }
            else
            {
                delete_book_id(ptr,n);
            }
            break;
        }
        
        case 'N':
        case 'n':
        {
        char name[100];
        printf("enter the book name to delete\n");
        scanf(" %[^\n]",name);
        int count=search_book_name_count((*ptr),name);
        bk *temp=ret_node_book_name((*ptr),name);
        if(temp == 0)
        {
            printf("the book_name not exist\n");
            return;
        }
        
        else
        {
            if(count == 1)
            {
            //bk *temp=ret_node_book_name((*ptr),name);
            int n=temp->book_id;
            delete_book_id(ptr,n);
            }
            else
            {
            search_book_name((*ptr),name);
            int n;
             printf("enter which book id you want to delete:\n");
            scanf("%d",&n);
            delete_book_id(ptr,n);
            }
        }
        break;
    }

    case 'A':
    case 'a':
        {
        char name[50];
        printf("enter the author to delete\n");
        scanf(" %[^\n]",name);
        int count=search_author_count((*ptr),name);
        bk* temp=ret_node_author((*ptr),name);
        if(temp == 0)
        {
            printf("the book_name not exist\n");
            return;
        }
        
        else
        {
            if(count == 1)
            {
            //bk *temp=ret_node_author((*ptr),name);
            int n=temp->book_id;
            delete_book_id(ptr,n);
            }
            else{
            search_author((*ptr),name);
            int n;
             printf("enter which book id you want to delete:\n");
            scanf("%d",&n);
            delete_book_id(ptr,n);
            }
        }
        break;
    }

    default:
        printf("enter a valid input\n");
    }
}

bk* ret_node_book_id(bk* ptr,int n)
{
    while(ptr!=0)
    {
        if(ptr->book_id == n)
            return ptr;
        ptr=ptr->next;
    }
    return 0;
}

bk* ret_node_book_name(bk *ptr,char * name)
{
    while(ptr !=0)
    {
        if(strcmp(ptr->book_name,name)==0)
            return ptr;
        ptr=ptr->next;
    }
    return 0;
}

bk* ret_node_author(bk *ptr,char * name)
{
    while(ptr !=0)
    {
        if(strcmp(ptr->author,name)==0)
            return ptr;
        ptr=ptr->next;
    }
    return 0;
}



void delete_book_id(bk **ptr,int n)
{
 bk *prev,*cur;
 if (*ptr == NULL)
{
    printf("There is no data to delete.\n");
    return;
}

else if((*ptr)->book_id == n)
 {
    cur=(*ptr);
    (*ptr)=cur->next;
 }  
 else
 {
    prev=NULL;
    cur=(*ptr);
    while(cur->book_id != n)
    {
        prev=cur;
        cur=cur->next;
    }
    prev->next=cur->next;
 }  

 free(cur);
 cur=NULL;
}