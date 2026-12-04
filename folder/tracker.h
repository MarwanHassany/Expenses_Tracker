#ifndef TRACKER_H
#define TRACKER_H

#define MAX_TRANSACTIONS 100

struct transaction {
    int amount;   // the money
    int type;     // income and outcome
    int category; // food, bus, salary

    int day;
    int month;
    int year;
};

extern struct transaction ar_transactions[MAX_TRANSACTIONS];
extern int row_count;

void LoadTrans(void);
int Total_income_expense(void);
int Save_trans(int amount1, int type1, int category1, int day1, int month1, int year1);

#endif