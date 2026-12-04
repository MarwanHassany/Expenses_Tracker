extern int MAX_TRANSACTIONS = 100;
extern int COUNT_TRANSACTION = 0;

struct transaction{
int amount;
int type;
int category;

int day;
int month;
int year;
};
struct transaction ar_transactions[100];

void LoadTrans();