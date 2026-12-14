#include <stdio.h>
int main()
{
 int pin, choice, amount;
 int balance = 10000;
 printf("Enter PIN: ");
 scanf("%d", &pin);
 if(pin == 1234)
 {
 printf("\n1. Cash Deposit");
 printf("\n2. Cash Withdrawal");
 printf("\nEnter Choice: ");
 scanf("%d", &choice);
 if(choice == 1)
 {
 printf("Enter Amount: ");
 scanf("%d", &amount);
 if(amount > 0)
 {
 balance += amount;
 printf("Cash Deposited Successfully!");
 }
 else
 printf("Invalid Amount!");
 }
 else if(choice == 2)
 {
 printf("Enter Amount: ");
 scanf("%d", &amount);
 if(amount > 0 && amount <= balance)
 {
 balance -= amount;
 printf("Cash Withdrawn Successfully!");
 }
 else
 printf("Insufficient Balance!");
 }
 else
 printf("Invalid Choice!");
 printf("\nAvailable Balance: Rs.%d", balance);
 }
 else
 printf("Wrong PIN!");
 return 0;
}
