int MAX_TRANSACTIONS = 100; 
int COUNT_TRANSACTION = 24; 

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

void Save_trans();