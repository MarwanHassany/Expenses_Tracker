#ifndef tracker.h
#define tracker.h

extern int MAX_TRANSACTIONS = 100; 



struct transaction{ // Structure of data
int amount;  // the money
int type;  // income and outcome
int category; // food , bus , salary 

int day;
int month;
int year; 
};
struct transaction ar_transactions[100];

void LoadTrans();
int Total_income_expense();
void Save_trans(int amount1,int type1,int category1,int day1,int month1,int year1);

#endif