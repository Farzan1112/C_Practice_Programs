/*Take 7 daily expense amounts using a loop.
- Calculate total and average.
- Warn if any day’s expense = 0.
- Display 'Budget friendly' if avg < 500 else 'Overspending'.*/

#include <stdio.h>
int main() {
    int expense, total=0, average;
    for(int day=1;day<=7;day++){
        printf("\nEnter your day %d expense: ",day);
        scanf("%d", &expense);
        if(expense == 0){
            printf("Warning: you entered day %d expense as 0.", day);
        }
        total = total + expense;
    }
    average = total/7;
    printf("\nTotal Expenses: %d", total);
    printf("\nAverage: %d", average);
    if(average<500){
        printf("\nBudget Friendly.");
    }
    else{
        printf("\nOverspending.");
    }
    return 0;
}