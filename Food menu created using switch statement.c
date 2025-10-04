/*Using switch, design a menu:
1. Tea (Rs.50)
2. Burger (Rs.150)
3. Pizza (Rs.300)
4. Sandwich (Rs.100)
- Take choice and quantity.
- Validate and display total bill.*/

#include <stdio.h>
int main() {
    int food, quantity, bill;
    printf("1. Tea = Rs 50\n 2. Burger = Rs 150\n 3. Pizza = Rs 300\n 4. Sandwich = Rs 100 \n Enter your choice of food(1-4): ");
    scanf("%d", &food);
    printf("Enter how much Quantity: ");
    scanf("%d", &quantity);
    switch(food){
        case 1:
        bill = 50*quantity;
        printf("Total Bill: %d", bill);
        break;
        case 2:
        bill = 150*quantity;
        printf("Total Bill: %d", bill);
        break;
        case 3:
        bill = 300*quantity;
        printf("Total Bill: %d", bill);
        break;
        case 4:
        bill = 100*quantity;
        printf("Total Bill: %d", bill);
        break;
    }
    return 0;
}