#include "library.h"

void search_book(bk *ptr)
{
    char op;
    int count;
    printf("\n");
printf("                  +===========================================+\n");
printf("                  |            SEARCH BOOK MENU               |\n");
printf("                  +===========================================+\n");
printf("                  |  1. Search by Book ID                     |\n");
printf("                  |  2. Search by Book Name                   |\n");
printf("                  |  3. Search by Author                      |\n");
printf("                  +===========================================+\n\n");

printf("Enter Your Choice : ");
scanf(" %c", &op);
    switch(op)
    {
        case '1':
            {
                int n;
                printf("enter the book id to search: ");
                scanf("%d",&n);
                count = search_book_id_count(ptr,n);
                if(count == 0)
                {
                    printf("there is no book with this id \n");
                    return;
                }
                else
                {
                search_book_id(ptr,n);   
                }
                break;
            }
        case '2':
            {
                char book_name[100];
                printf("enter the book name to search: ");
                scanf(" %[^\n]",book_name);
                count = search_book_name_count(ptr,book_name);
                if(count == 0)
                {
                    printf("there is no book with this name\n");
                    return;
                }
                else
                {
                 search_book_name(ptr,book_name);
                }
                break;
            }
        case '3':
            {
                char author[50];
                printf("enter the author name to search: ");
                scanf(" %[^\n]",author);
                count = search_author_count(ptr,author);
                if(count == 0)
                {
                    printf("there is no book of this author\n");
                    return;
                }
                else
                {
                 search_author(ptr,author);
                }
                break;
            }
        default:
            printf("invalid input");
    }
}
void search_book_name(bk *ptr,char * name)
{
    /*
    while(ptr != 0 )
    {
        if(strcmp(ptr->book_name,name)==0 )
            printf("%d %s %s %d\n",ptr->book_id,ptr->book_name,ptr->author,ptr->quantity);
        ptr=ptr->next;
    }
        */
    printf("+----------------------------------------------------------------------------------+\n");
printf("| %-8s | %-30s | %-25s | %-8s |\n",
       "Book ID", "Book Name", "Author", "Quantity");
printf("+----------------------------------------------------------------------------------+\n");

while(ptr != NULL)
{
    if(strcmp(ptr->book_name, name) == 0)
    {
        printf("| %-8d | %-30.30s | %-25.25s | %-8d |\n",
               ptr->book_id,
               ptr->book_name,
               ptr->author,
               ptr->quantity);
    }

    ptr = ptr->next;
}

printf("+----------------------------------------------------------------------------------+\n");
}

int search_book_name_count(bk *ptr,char * name)
{
    int count=0;
    while(ptr != 0 )
    {
        if(strcmp(ptr->book_name,name)==0 )
            count++;
        ptr=ptr->next;
    }
    return count;
}

int search_book_id_count(bk *ptr,int n)
{
    int count=0;
    while(ptr != 0 )
    {
        if(ptr->book_id==n )
            count++;
        ptr=ptr->next;
    }
    return count;
}
void search_book_id(bk *ptr,int n)
{
    /*
    while(ptr != 0)
    {
        if(ptr->book_id == n)
            printf("%d %s %s %d",ptr->book_id,ptr->book_name,ptr->author,ptr->quantity);
        ptr=ptr->next;
    }
        */
       printf("+----------------------------------------------------------------------------------+\n");
    printf("| %-8s | %-30s | %-25s | %-8s |\n",
           "Book ID", "Book Name", "Author", "Quantity");
    printf("+----------------------------------------------------------------------------------+\n");

    while(ptr != NULL)
    {
        if(ptr->book_id == n)
        {
            printf("| %-8d | %-30.30s | %-25.25s | %-8d |\n",
                   ptr->book_id,
                   ptr->book_name,
                   ptr->author,
                   ptr->quantity);
        }

        ptr = ptr->next;
    }

    printf("+----------------------------------------------------------------------------------+\n");
}

void search_author(bk *ptr,char * name)
{
    /*
    while(ptr != 0 )
    {
        if(strcmp(ptr->author,name)==0 )
            printf("%d %s %s %d\n",ptr->book_id,ptr->book_name,ptr->author,ptr->quantity);
        ptr=ptr->next;
    }
    */
       printf("+----------------------------------------------------------------------------------+\n");
    printf("| %-8s | %-30s | %-25s | %-8s |\n",
           "Book ID", "Book Name", "Author", "Quantity");
    printf("+----------------------------------------------------------------------------------+\n");

    while(ptr != NULL)
    {
        if(strcmp(ptr->author, name) == 0)
        {
            printf("| %-8d | %-30.30s | %-25.25s | %-8d |\n",
                   ptr->book_id,
                   ptr->book_name,
                   ptr->author,
                   ptr->quantity);
        }

        ptr = ptr->next;
    }

    printf("+----------------------------------------------------------------------------------+\n");
}

int search_author_count(bk *ptr,char * name)
{
    int count=0;
    while(ptr != 0 )
    {
        if(strcmp(ptr->author,name)==0 )
            count++;
        ptr=ptr->next;
    }
    return count;
}