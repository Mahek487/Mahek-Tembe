#include <iostream>
using namespace std;

int main() {
    int num, reversed = 0, original, remainder;

    cout << "Enter a positive integer: ";
    cin >> num;

    original = num;

    // Reverse the number
    while (num != 0) {
        remainder = num % 10;
        reversed = reversed * 10 + remainder;
        num /= 10;
    }

    // Check if original is same as reversed
    if (original == reversed)
        cout << original << " is a palindrome.\n";
    else
        cout << original << " is not a palindrome.\n";

    return 0;
}

