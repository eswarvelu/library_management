/*#include "library.h"

void book_issue_show(issue *iptr)
{
    while(iptr != 0)
    {
        printf("%d %d %d %s %s ",iptr->issue_id,iptr->book_id,iptr->user_id,iptr->user_name,iptr->book_name);
        printDate(iptr->issue_date);
        printf(" ");
        printDate(iptr->return_date);
        printf(" ");
        printDate(iptr->due_date);
        printf(" ");
        printf("%d \n",iptr->fine);

        iptr=iptr->next;
    }
}*/

#include "library.h"

void book_issue_show(issue *iptr)
{
    if(iptr == NULL)
    {
        printf("\nNo issued books found.\n");
        return;
    }

    printf("\n");
    printf("+----------+---------+---------+----------------------+----------------------+------------+------------+------------+--------+\n");
    printf("| %-8s | %-7s | %-7s | %-20s | %-20s | %-10s | %-10s | %-10s | %-6s |\n",
           "Issue ID",
           "Book ID",
           "User ID",
           "User Name",
           "Book Name",
           "Issue",
           "Return",
           "Due",
           "Fine");
    printf("+----------+---------+---------+----------------------+----------------------+------------+------------+------------+--------+\n");

    while(iptr != NULL)
    {
        printf("| %-8d | %-7d | %-7d | %-20.20s | %-20.20s | ",
               iptr->issue_id,
               iptr->book_id,
               iptr->user_id,
               iptr->user_name,
               iptr->book_name);

        printDate(iptr->issue_date);
        printf(" | ");

        printDate(iptr->return_date);
        printf(" | ");

        printDate(iptr->due_date);
        printf(" | ");

        printf("%-6d |\n", iptr->fine);

        iptr = iptr->next;
    }

    printf("+----------+---------+---------+----------------------+----------------------+------------+------------+------------+--------+\n");
}