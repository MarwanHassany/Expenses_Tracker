#include <stdio.h>
#include "tracker.h"


int row_count(){
    LoadTrans();
    int count = 0;
    for (int i = 0; i < 100; i++)
    {
        if (ar_transactions[i].year == 0)
            break;
        count++;
    }
    return count;
}

void LoadTrans(){

    FILE *file = fopen("test_transactions.txt", "r"); // Opens the file
    int count = 0;
    while (count < 100)
    {
        fscanf(file, "%d %d %d %d %d %d", // Loads the file into the structure
        &ar_transactions[count].amount,
        &ar_transactions[count].category,
        &ar_transactions[count].day,
        &ar_transactions[count].month,
        &ar_transactions[count].type,
        &ar_transactions[count].year
        );
        count++;
    }
    fclose(file);

}

int Total_income_expense(){
    
}
int main()
{
    int a = row_count();
    printf("%d",a);
    return 0;
}
