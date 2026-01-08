#include<iostream>
#include<limits.h> // For INT_MAX and INT_MIN
using namespace std;

int reverseInteger(int n) {
    int reversed = 0;

    while (n != 0) {
        int digit = n % 10;
        n /= 10;

        // Check for overflow/underflow before updating 'reversed'
        if (reversed > INT_MAX / 10 || (reversed == INT_MAX / 10 && digit > 7)) return 0;
        if (reversed < INT_MIN / 10 || (reversed == INT_MIN / 10 && digit < -8)) return 0;

        reversed = reversed * 10 + digit;
    }
    return reversed;
}

int main() {
    int num;
    cout << "Enter an integer: ";
    cin >> num;

    int result = reverseInteger(num);
    if (result == 0) {
        cout << "Overflow occurred! Cannot reverse the integer." << endl;
    } else {
        cout << "Reversed integer: " << result << endl;
    }

    return 0;
}
