#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    int numStudents, i;
    float total, average;
    int grade;
    
    total = 0;
    
    cout << "Enter how many students: ";
    cin >> numStudents;
    if(numStudents < 1) {
        cout << "Too small! Using 1 student" << endl;
        numStudents = 1;
    }
    if(numStudents > 100) {
        cout << "Too big! Using 100 students" << endl;
        numStudents = 100;
    }
    
    i = 1;
    while(i <= numStudents) {
        cout << "Enter grade for student " << i << ": ";
        cin >> grade;
        
        // Check grade
        if(grade < 0) {
            cout << "Grade too small! Using 0" << endl;
            grade = 0;
        }
        if(grade > 100) {
            cout << "Grade too big! Using 100" << endl;
            grade = 100;
        }
        
        total = total + grade;
        i = i + 1;
    }
    
    average = total / numStudents;
    cout << "The average is: " << fixed << setprecision(2) << average << endl;
    
    return 0;
}