#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// ? Input validation
int validateInput(char *input) {
    if (strlen(input) == 0 || strlen(input) > 50) {
        return 0;
    }
    return 1;
}

// ? Secure login (no SQL injection)
void login(char *username, char *password) {
    if (!validateInput(username) || !validateInput(password)) {
        printf("Invalid input detected!\n");
        return;
    }

    // Simulated safe query
    printf("Executing parameterized query (safe)\n");

    // ? Authentication check
    if (strcmp(username, "admin") == 0 && strcmp(password, "1234") == 0) {
        printf("Login successful\n");
    } else {
        printf("Login failed\n");
    }
}

// ? Authorization check
void accessOrder(int userId, int orderId) {
    if (userId != 1) {
        printf("Unauthorized access blocked!\n");
        return;
    }

    printf("Access granted to order %d\n", orderId);
}

// ? Secure logging (no sensitive data)
void logTransaction(char *username) {
    printf("LOG: user=%s\n", username);
}

// ? Rate limiting
void loginWithRateLimit() {
    int attempts = 0;

    while (attempts < 5) {
        printf("Login attempt %d\n", attempts);
        attempts++;
    }

    printf("Too many attempts! Access blocked.\n");
}

int main() {
    char username[50] = "admin";
    char password[50] = "1234";

    login(username, password);
    accessOrder(1, 101);
    logTransaction(username);
    loginWithRateLimit();

    return 0;
}
