#include "library.h"
#define allowed_days 14
#define fine_per_day 2

date get_date(void)
{
    date d;
    printf("enter the date(dd-mm-yyyy): ");
    scanf("%d-%d-%d",&d.day,&d.month,&d.year);
    return d;
}

date cal_due_date(date issue_date)
{
    struct tm t={0};
    t.tm_mday=issue_date.day;
    t.tm_mon=issue_date.month-1;
    t.tm_year=issue_date.year-1900;

    time_t issue_time = mktime(&t);
    // 14 days due
    issue_time+= allowed_days * 24 * 60 * 60;

    struct tm* due=localtime(&issue_time);
    date due_date;
    due_date.day=due->tm_mday;
    due_date.month=due->tm_mon+1;
    due_date.year=due->tm_year+1900;

    return due_date;
}

void printDate(date d)
{
    printf("%02d-%02d-%04d", d.day, d.month, d.year);
}

int cal_fine(date due_date,date return_date)
{
    struct tm due={0};
    struct tm ret={0};

    due.tm_mday=due_date.day;
    due.tm_mon=due_date.month-1;
    due.tm_year=due_date.year-1900;

    ret.tm_mday=return_date.day;
    ret.tm_mon=return_date.month-1;
    ret.tm_year=return_date.year-1900;

    time_t due_time=mktime(&due);
    time_t return_time=mktime(&ret);

    if(return_time<=due_time)
        return 0;
    int overdue_days=(return_time-due_time)/(24*60*60);
    return overdue_days * fine_per_day;

}
