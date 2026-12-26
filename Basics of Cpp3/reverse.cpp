#include <iostream>
using namespace std;

// Reverses the digits of a number (works for negative numbers too)
long long reverseNumber(long long n) {
    bool negative = (n < 0);
    if (negative) {
        n = -n;
    }

    long long reversed = 0;

    while (n != 0) {
        int lastDigit = n % 10;
        reversed = reversed * 10 + lastDigit;
        n = n / 10;
    }

    return negative ? -reversed : reversed;
}

// A palindrome reads the same forwards and backwards
bool isPalindrome(long long n) {
    if (n < 0) {
        return false;
    }
    return n == reverseNumber(n);
}

// Counts how many digits the number has
int countDigits(long long n) {
    if (n == 0) {
        return 1;
    }
    if (n < 0) {
        n = -n;
    }
    int count = 0;
    while (n != 0) {
        count++;
        n = n / 10;
    }
    return count;
}

int main() {
    long long n;
    char again;

    do {
        cout << "Enter a number: ";

        if (!(cin >> n)) {
            cout << "Invalid input. Please enter a whole number." << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        cout << "Digits          : " << countDigits(n) << endl;
        cout << "Reversed number : " << reverseNumber(n) << endl;

        if (isPalindrome(n)) {
            cout << "Palindrome      : Yes" << endl;
        } else {
            cout << "Palindrome      : No" << endl;
        }

        cout << "\nTry another number? (y/n): ";
        cin >> again;
    } while (again == 'y' || again == 'Y');

    cout << "Goodbye!" << endl;
    return 0;
}