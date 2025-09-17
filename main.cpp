#include <iostream>
#include <string>

using namespace std;

int main() {
    string correctPIN = "1234";  // you can change this PIN
    string enteredPIN;
    int maxAttempts = 3;
    int attempts = 0;

    cout << "==== Welcome to Digital Lock ====\n";

    while (attempts < maxAttempts) {
        cout << "Enter 4-digit PIN: ";
        cin >> enteredPIN;

        if (enteredPIN == correctPIN) {
            cout << "✅ Access Granted! Lock opened.\n";
            return 0;
        } else {
            attempts++;
            cout << "❌ Incorrect PIN. Attempts left: " << maxAttempts - attempts << "\n";
        }
    }

    cout << "🔒 Lockdown activated! Too many incorrect attempts.\n";
    return 0;
}
