/*Input principal, rate, years.
- Use for loop to display year-wise simple interest table.
- Validate inputs and show 2 decimal precision.*/

#include <stdio.h>
int main() {
    int p, t;
    float s, r;
    printf("Enter Principal amount: ");
    scanf("%d", &p);
     printf("Enter rate of interest(in percent): ");
    scanf("%f", &r);
     printf("Enter Time in years: ");
    scanf("%d", &t);
    for(int i = 1;i<=t;i++){
       s = (p*r*i)/100;
        printf("Year %d : %.2f\n", i, p+s);
    }
    return 0;
}