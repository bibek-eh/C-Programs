#include <stdio.h>

void main()
{
    int pin = 4321, p, b, bal = 5000, choice;
    float wd, rem, dep, tot;
    printf("Enter pin number: ");
    scanf("%d", &p);
    if (pin == p)
    {
        printf("Login Sucessfully !!\n");
        printf("Press 1 for Money Withdraw\nPress 2 for money deposit\nPress 3 for check your banlance: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("How much money do you want to withdraw: ");
            scanf("%f", &wd);
            rem = bal - wd;
            if (rem >= 0)
            {
                printf("Your total left amount is: %f", rem);
            }
            else if (rem < 0)
            {
                printf("You Does't have these much money");
            }
            break;
        case 2:
            printf("Enter the amount you want to deposit: ");
            scanf("%f", &dep);
            tot = dep + bal;
            printf("Your total amount is: %f", tot);
            break;
        case 3:
            printf("Your total bank balance is: %d", bal);
            break;
        default:
            printf("You make a wrong choice!!");
            printf("Try again :-)");
        }
    }
    else{
        printf("Wrong pin!!\n");
        printf("Try Again!!");
    }
}