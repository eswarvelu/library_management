#include "library.h"

int main()
{
    bk* hptr=loadfile();
    issue* ihptr=issue_loadfile();
    int op;
    while(op)
    {
   printf("\n");
    printf("                  +===========================================+\n");
    printf("                  |          LIBRARY MANAGEMENT SYSTEM        |\n");
    printf("                  +===========================================+\n");
    printf("                  |  1.  Add New Book                         |\n");
    printf("                  |  2.  Update Book Details                  |\n");
    printf("                  |  3.  Remove Book                          |\n");
    printf("                  |  4.  Search Book                          |\n");
    printf("                  |  5.  View All Books                       |\n");
    printf("                  |  6.  Issue Book                           |\n");
    printf("                  |  7.  Return Book                          |\n");
    printf("                  |  8.  List Issued Books                    |\n");
    printf("                  |  9.  Save Records                         |\n");
    printf("                  | 10.  Exit                                 |\n");
    printf("                  +===========================================+\n\n");
    printf("Enter your choice : ");
    scanf(" %d",&op);


    switch(op)
    {
        case 1:
                book_add(&hptr);
                save_book(hptr);
                break;
        case 2:
                book_update(hptr);
                break;
        case 3:
                book_delete(&hptr);
                break;
        case 4:
                search_book(hptr);
                break;
        case 5:
                book_show(hptr);
                break;
    
        case 6:
                book_issue(&ihptr,hptr);
                issue_save_file(ihptr);
                break;
        case 7:
                book_return(ihptr,hptr);
                issue_save_file(ihptr);
                break;
        case 8:
                book_issue_show(ihptr);
                break;
        case 9:
                save_book(hptr);
                issue_save_file(ihptr);
                break;
        case 10:
                return 0;
                break;
        default:
                printf("give a valid input");
                

    }
    }

    
}