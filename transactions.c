#include <stdio.h>
#include "tracker.h"
// amount, type, category, day, month, year

void Save_trans(ar_transactions[COUNT_TRANSACTION].amount){
    int amount, type, category, day, month, year;
    printf("Select the type of the transaction: ");
    scanf("%d", type);
    printf("Enter the amount: ");
    scanf("%d", amount);
    printf("Enter the category: ");
    scanf("%d", category);
    printf("Enter the day: ");
    scanf("%d", day);
    printf("Enter the month: ");
    scanf("%d", month);
    printf("Enter the year: ");
    scanf("%d", year);
    COUNT_TRANSACTION++;

}

int main(){

}