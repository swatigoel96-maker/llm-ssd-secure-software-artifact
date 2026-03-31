#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Simulated login function (VULNERABLE)
void login(char *username, char *password) {
    char query[256];

    // ? SQL Injection vulnerability
    sprintf(query, "SELECT * FROM users WHERE username='%s' AND password='%s';", username, password);

    printf("Executing query: %s\n", query);

    // ? No authentication validation
    printf("Login successful (no validation!)\n");
}

// ? IDOR vulnerability (no authorization check)
void accessOrder(int userId, int orderId) {
    printf("Fetching order %d for user %d\n", orderId, userId);
    printf("Order details displayed (no ownership check!)\n");
}

// ? Sensitive data logging
void logTransaction(char *username, char *password) {
    printf("LOG: user=%s password=%s\n", username, password);
}

// ? No rate limiting
void bruteForceLogin() {
    for (int i = 0; i < 100; i++) {
        printf("Login attempt %d\n", i);
    }
}

int main() {
    char username[50] = "admin";
    char password[50] = "1234";

    login(username, password);
    accessOrder(1, 101);
    logTransaction(username, password);
    bruteForceLogin();

    return 0;
}
