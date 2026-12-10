#include <stdio.h>
#include <string.h>

struct Account
{
    char name[50];
    int accountNumber;
    float balance;
};

int main()
{
    struct Account customer;
    int choice;
    float amount;
    int accountCreated = 0;

    do
    {
        printf("\n===== SIMPLE BANKING APPLICATION =====\n");
        printf("1. Create Account\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Money\n");
        printf("4. Display Balance\n");
        printf("5. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                if(accountCreated)
                {
                    printf("Account already exists!\n");
                    break;
                }

                printf("Enter customer name: ");
                scanf(" %49[^\n]", customer.name);

                printf("Enter account number: ");
                scanf("%d", &customer.accountNumber);

                printf("Enter initial deposit: ");
                scanf("%f", &customer.balance);

                if(customer.balance < 0)
                {
                    printf("Invalid initial deposit!\n");
                    break;
                }

                accountCreated = 1;

                printf("\nAccount created successfully!\n");
                break;

            case 2:
                if(!accountCreated)
                {
                    printf("Please create an account first!\n");
                    break;
                }

                printf("Enter deposit amount: ");
                scanf("%f", &amount);

                if(amount > 0)
                {
                    customer.balance += amount;
                    printf("Amount deposited successfully!\n");
                }
                else
                {
                    printf("Invalid deposit amount!\n");
                }
                break;

            case 3:
                if(!accountCreated)
                {
                    printf("Please create an account first!\n");
                    break;
                }

                printf("Enter withdrawal amount: ");
                scanf("%f", &amount);

                if(amount <= 0)
                {
                    printf("Invalid withdrawal amount!\n");
                }
                else if(amount > customer.balance)
                {
                    printf("Insufficient balance!\n");
                }
                else
                {
                    customer.balance -= amount;
                    printf("Amount withdrawn successfully!\n");
                }
                break;

            case 4:
                if(!accountCreated)
                {
                    printf("Please create an account first!\n");
                    break;
                }

                printf("\n----- ACCOUNT DETAILS -----\n");
                printf("Customer Name: %s\n", customer.name);
                printf("Account Number: %d\n", customer.accountNumber);
                printf("Available Balance: %.2f\n", customer.balance);
                break;

            case 5:
                printf("Thank you for using our banking application!\n");
                break;

            default:
                printf("Invalid choice! Try again.\n");
        }

    } while(choice != 5);

    return 0;
}
