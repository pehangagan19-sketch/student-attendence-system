#include "auth.h"
#include <iostream>
#include <string>

using namespace std;

bool login() {
    const string users[2][2] = {
        {"admin", "admin123"},
        {"teacher", "teacher123"}
    };

    string username, password;

    cout << "Username: ";
    getline(cin, username);

    cout << "Password: ";
    getline(cin, password);

    for (int i = 0; i < 2; i++) {
        if (users[i][0] == username &&
            users[i][1] == password) {
            cout << "Login successful. Welcome, "
                 << username << endl;
            return true;
        }
    }

    cout << "Invalid username or password."
         << endl;
    return false;
}