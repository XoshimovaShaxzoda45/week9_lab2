#include <iostream>
using namespace std;

void toBinary(int n) {
    if (n > 1) {
        toBinary(n / 2);
    }
    cout << n % 2;
}

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;
    
    cout << "Binary: ";
    toBinary(num);
    cout << endl;
    
    return 0;
}