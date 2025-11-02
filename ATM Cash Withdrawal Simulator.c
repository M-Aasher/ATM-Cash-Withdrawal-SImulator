/*
 Program Name: ATM Cash Withdrawal Simulator
 Author: Aasher
 Date Created: [02/11/2025]
 Language: C
??? Description:
   This program simulates a basic ATM cash withdrawal system. 
   It takes a user-entered PIN and amount, verifies the PIN, checks balance sufficiency, 
   and updates the remaining balance after withdrawal.
*/

#include <stdio.h>

int main() 
{
   int pin, entered_pin;
   float amount, balance, new_balance;
   
         pin = 1111;
         balance = 100000;
             printf("Enter your PIN: \n");
             scanf("%d", &entered_pin);
             
    if(pin == entered_pin)
    {
             printf("Enter the amount you want to withdraw: \n");
             scanf("%f", &amount);
             
        if(amount > balance )
             printf("INSUFFICENT BALANCE. \n");
             
        else
          
            new_balance = balance - amount;
                 printf("Your new balance : %.2f \n", new_balance );
    }
    
   else 
            printf("INVALID PIN. ACCESS DENIED . \n");
            
             return 0;
}
