int MAX_TRANSACTIONS = 100; 
int COUNT_TRANSACTION = 24; 

struct transaction{ // Structure of data
int amount;
int type;
int category;

int day;
int month;
int year;
};
struct transaction ar_transactions[100];

void LoadTrans();
int Total_income_expense();