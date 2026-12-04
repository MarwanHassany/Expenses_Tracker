#include <stdio.h>

// amount, type, category, day, month, year

void Save_trans(int amount1,int type1,int category1,int day1,int month1,int year1){
    FILE *file = fopen("test_transactions.txt", "a");
    // Add a new line of data to the end of the file
    fprintf(file,"%d ", amount1);

    fprintf(file,"%d ", type1);
    fprintf(file,"%d ", category1);
    fprintf(file,"%d ", day1);
    fprintf(file,"%d ", month1);
    fprintf(file,"%d ", year1);
    // Always close the file when finished
    fclose(file);
    printf("Data added successfully.\n");
}
void delete_trans(){
    
}