#include "library.h"

void book_update(bk *ptr)
{
    char op;
   printf("\n");
printf("                  +===========================================+\n");
printf("                  |         UPDATE BOOK DETAILS               |\n");
printf("                  +===========================================+\n");
printf("                  |  I / i : Update using Book ID            |\n");
printf("                  |  N / n : Update using Book Name          |\n");
printf("                  |  A / a : Update using Author             |\n");
printf("                  +===========================================+\n\n");

printf("Enter Your Choice : ");
scanf(" %c", &op);
    switch(op)
    {
        case 'I':
        case 'i':
        {
            int n;
            printf("enter the Book ID to modify: ");
            scanf("%d",&n);
            bk *temp=ret_node_book_id(ptr,n);
            if(temp==0)
            {
                printf("the number not exist\n");
                return;
            }
            else
            {
                mod_book_id(temp);
            }
            break;
        }
        case 'N':
        case 'n':
        {
            char name[100];
            printf("enter the book name to modify:");
            scanf(" %[^\n]",name);
            int count=search_book_name_count(ptr,name);
            if(count == 0)
                printf("the name not exist");
            
            else if(count == 1)
            {
                bk* temp=ret_node_book_name(ptr,name);
                char name[100];
                printf("enter the new name: ");
                scanf(" %[^\n]",name);
                strcpy(temp->book_name,name);
            }
            else
            {
                int n;
                search_book_name(ptr,name);
                printf("enter the book id to modify: ");
                scanf("%d",&n);
                bk *temp=ret_node_book_id(ptr,n);
                char name[100];
                printf("enter the new: ");
                scanf(" %[^\n]",name);
                strcpy(temp->book_name,name);
            }
               break;
        }
        case 'A':
        case 'a':
        {
            char name[50];
            printf("enter the author to modify:");
            scanf(" %[^\n]",name);
            int count=search_author_count(ptr,name);
            if(count == 0)
                printf("the name not exist");
            else
            {
                bk *temp;
                if(count == 1)
                {
                    temp=ret_node_author(ptr,name);
                }
                else
                {
                    int n;
                    search_author(ptr,name);
                    printf("enter the book id to modify: ");
                    scanf("%d",&n);
                    temp=ret_node_book_id(ptr,n);
                }
                char new_name[20];
                printf("enter the new author name: ");
                scanf(" %[^\n]",new_name);
                strcpy(ptr->author,new_name);
            }
            break;
        }
        default:
            printf("invalid choice\n");     
    }
}

void mod_book_id(bk* ptr)
{
    char op;
    printf("I/i: Book Id\n");
    printf("Q/q: quantity\n");
    printf("enter you choice: ");
    scanf(" %c",&op);
    switch(op)
    {
        case 'I':
        case 'i':
        {
            int n;
        printf("enter the new book_id: ");
        scanf("%d",&n);
        if(search_book_id_count(ptr,n)!=0)
        {
            printf("Book ID already exists. Give a unique ID\n");
            return;
        }
        ptr->book_id=n;
        break;
        }
        case 'Q':
        case 'q':
        {
            int n;
            printf("enter the updated number of books: ");
            scanf("%d",&n);
            ptr->quantity=n;
            break;
        }
    }
    
}