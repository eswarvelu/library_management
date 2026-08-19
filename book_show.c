#include "library.h"

void book_show(bk *ptr)
{
printf("+----------------------------------------------------------------------------------+\n");
printf("| %-8s | %-30s | %-25s | %-8s |\n",
       "Book ID", "Book Name", "Author", "Quantity");
printf("+----------------------------------------------------------------------------------+\n");

while(ptr != NULL)
{
    printf("| %-8d | %-30s | %-25s | %-8d |\n",
           ptr->book_id,
           ptr->book_name,
           ptr->author,
           ptr->quantity);

    ptr = ptr->next;
}

printf("+----------------------------------------------------------------------------------+\n");
}