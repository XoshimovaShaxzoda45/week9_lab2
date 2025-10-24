#include <iostream>
using namespace std;

int reverseNumber(int n) {
    static int reversed = 0;
    
    if(n == 0) {
        return reversed;
    }
    int lastDigit = n % 10;
    reversed = reversed * 10 + lastDigit;
    
    return reverseNumber(n / 10);
}

int main() {
    int num;
    cout << "Enter number to reverse: ";
    cin >> num;
    if(num < 0) {
        cout << "Negative number! Making it positive." << endl;
        num = -num;
    }
    
    cout << "Reversed number is: " << reverseNumber(num) << endl;
    
    return 0;
}