#include <iostream>
using namespace std;

int gcd(int num1, int num2) {
    int answer;
    if(num1 < num2) {
        answer = num1;
    } else {
        answer = num2;
    }
    while(answer > 0) {
        if(num1 % answer == 0 && num2 % answer == 0) {
            return answer;
        }
        answer = answer - 1;
    }
    
    return 1;
}

int main() {
    int x, y, result;
    
    cout << "Enter first number: ";
    cin >> x;
    cout << "Enter second number: ";
    cin >> y;
    
    result = gcd(x, y);
    cout << "GCD is: " << result << endl;
    
    return 0;
}