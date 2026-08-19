#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<time.h>

typedef struct book
{
    int book_id;
    char book_name[100];
    char author[50];
    int quantity;
    struct book* next;
}bk;

typedef struct Date
{
    int day;
    int month;
    int year;
}date;

typedef struct Issue
{
    int issue_id;
    int book_id;
    int user_id;
    char user_name[50];
    char book_name[100];
    date issue_date;
    date return_date;
    date due_date;
    int fine;
    struct Issue* next;
}issue;

/*file related header */
bk* loadfile(void);
issue* issue_loadfile();
void save_book(bk *ptr);

/*add function*/
void book_add(bk **ptr);

/*dispaly functions*/
void book_show(bk *ptr);

/* delete function*/
void book_delete(bk **ptr);
bk* ret_node_book_id(bk* ptr,int n);
bk* ret_node_book_name(bk *ptr,char * name);
bk* ret_node_author(bk *ptr,char * name);
void search_book_name(bk *ptr,char * name);
int search_book_name_count(bk *ptr,char * name);
void search_author(bk *ptr,char * name);
int search_author_count(bk *ptr,char * name);
void search_book_id(bk *ptr,int n);
void delete_book_id(bk **ptr,int n);
int search_book_id_count(bk *ptr,int n);

/*book_update*/
void book_update(bk *ptr);
void mod_book_id(bk* ptr);

/*date functions*/
date get_date();
date cal_due_date(date issue_date);
void printDate(date d);
int cal_fine(date due_date,date return_date);

/*book issue*/
void book_issue(issue** iptr,bk* ptr);
void issue_save_file(issue *iptr);

/*book_return*/
void book_return(issue* record,bk *ptr);
issue *ret_issue_node_user_id(issue *iptr,int n);

/*book_issue_show*/
void book_issue_show(issue *iptr);

/* book_search  */
void search_book(bk *ptr);