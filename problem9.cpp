#include <iostream>
using namespace std;

int maxDigit(int n) {
    if (n < 10) {
        return n;
    }
    int last = n % 10;
    int rest = maxDigit(n / 10);
    if (last > rest) {
        return last;
    } else {
        return rest;
    }
}

int main() {
    int number;
    cout << "Enter a number: ";
    cin >> number;
    
    if (number < 0) {
        number = -number;
    }
    
    cout << "Maximum digit: " << maxDigit(number) << endl;
    return 0;
}