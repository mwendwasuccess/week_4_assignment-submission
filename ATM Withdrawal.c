//ATM Withdrawal
//SUCCESS MWENDWA
//BCS-03-0046/2026

#include <stdio.h>

int main() {
    float balance = 5000;  
    float withdraw;

    while (balance > 0) {
        printf("Current balance: %.2f\n", balance);
        printf("Enter amount to withdraw: ");
        scanf("%f", &withdraw);

        balance -= withdraw;
    }

    printf("Balance is zero or negative. Transaction ended.\n");
    return 0;
}