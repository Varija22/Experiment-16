#include <iostream>
using namespace std;

int main() {
    int age;
    cout << "Enter your age: ";
    cin >> age;

    try {
        if (age < 18)
            throw age;   // throwing age value
        cout << "You are eligible to vote!" << endl;
    }
    catch (int invalidAge) {
        cout << "Exception Caught: Age " << invalidAge 
             << " is below 18. Not eligible to vote." << endl;
    }

    return 0;
}
