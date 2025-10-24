#include <iostream>
using namespace std;

int sumEven(int n) {
    if (n <= 0) {
        return 0;
    }
    if (n % 2 == 0) {
        return n + sumEven(n - 2);
    } else {
        return sumEven(n - 1);
    }
}

int main() {
    int num;
    
    cout << "Enter a number: ";
    cin >> num;
    
    cout << "Sum of even numbers: " << sumEven(num) << endl;
    
    return 0;
}