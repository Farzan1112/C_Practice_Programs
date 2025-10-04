/*Write a C program that:
- Takes units consumed as input.
- Uses nested if-else to apply rate slabs:
<100 units → Rs.5/unit
100–300 units → Rs.7/unit
>300 units → Rs.10/unit
- Displays total bill with 2 decimal precision.
- Validates negative input.*/

#include <stdio.h>
int main() {
    float units;
    float bill;
    printf("Enter units consumed: ");
    scanf("%f", &units);
    if(units>=0){
        if(units<100){
            bill = 5*units;
            printf("Total bill: %.2f", bill);
        }
       else if(units>=100 && units<300){
            bill = 7*units;
            printf("Total bill: %.2f", bill);
    }
       else {
            bill = 10*units;
            printf("Total bill: %.2f", bill);
       }
    }
    else{
        printf("You entered a negative input.");
    }
    return 0;
}