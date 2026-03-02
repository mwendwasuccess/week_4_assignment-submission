//Password
//SUCCESS MWENDWA
//BCS-03-0046/2026

#include <stdio.h>

int main() {
    int password;

    do {
        printf("Enter password: ");
        scanf("%d", &password);
    } while (password != 4554);

    printf("Access Granted\n");

    return 0;
}