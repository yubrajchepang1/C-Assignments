#include<stdio.h>
int main()
{
    int balance = 500;
    int choice, amount;

    printf("1. Deposit\n");
    printf("2. Withdraw\n");

    printf("Enter your choice: ");
    scanf("%d",&choice);

    if(choice == 1)
{
   printf("ENTER DEPOSIT AMOUNT : ");
    scanf("%d",&amount);

    balance += amount;
    printf("YOUR NEW BALANCE IS : %d", balance);
}
else if(choice == 2)
{
    printf("ENTER WITHDRAW AMOUNT : ");
    scanf("%d",&amount);

    balance -= amount;
    printf("YOUR NEW BALANCE IS : %d", balance);
}
else
{
    printf("INVALID CHOICE");
}
printf("\nTOTAL BALANCE : %d", balance );
return 0;

}