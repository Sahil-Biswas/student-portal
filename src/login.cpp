#include <iostream>
using namespace std;

long long loginAttempts;

void login() {
    cout << "User logged in." << endl;
}

void logout() {
    cout << "User logged out." << endl;
}

void trackAttempt() {
    loginAttempts++;
    cout << "Login attempt #" << loginAttempts << endl;
}

void resetAttempts() {
    loginAttempts = 0;
    cout << "Login attempts reset." << endl;
}