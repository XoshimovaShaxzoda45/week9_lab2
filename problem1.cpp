#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    int i;
    srand(time(0));

    i = 1;
    while(i <= 100) {
        cout << rand() % 1000 << " ";
        i = i + 1;
    }

    return 0;
}