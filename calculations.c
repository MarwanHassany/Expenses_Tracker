#include <stdio.h>
#include "tracker.h"

void LoadTrans(){

    FILE *file = fopen("test_transactions.txt", "r"); // Opens the file
    int count = 0;
    while (count < COUNT_TRANSACTION)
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