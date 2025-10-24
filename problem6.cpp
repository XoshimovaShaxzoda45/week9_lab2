#include <iostream>
using namespace std;

int countDigits(int n) {
    if (n < 10) {
        return 1;
    }
    return 1 + countDigits(n / 10);
}

int main() {
    int number;
    
    cout << "Enter a number: ";
    cin >> number;
    
    if (number < 0) {
        number = -number;
    }
    
    cout << "Number of digits: " << countDigits(number) << endl;
    
    return 0;
}