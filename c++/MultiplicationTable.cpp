#include <iostream>
using namespace std;
int main(){
    double num1, num2, answer;
    char op;

    cout << "Enter the first number: ";
    cin >> num1;

    cout << "Enter operator (+, -, *, /)";
    cin >> op;

    cout << "Enter the second number: ";
    cin >> num2;
if (op == '+') {
    answer = num1 + num2;
}
else if ( op == '-') {
    answer = num1 - num2;
}
else if (op == '*'){
    answer = num1 * num2;
}
else if (op == '/') {
    if ( num2 == 0) {
        cout << "Error the second number can not be zero";
        return 1;
    }
    answer = num1/num2;
}
else {
    cout << "This is an invalid operator"
    return 1;
}

cout<< "the result is: " << answer << endl;
    return 0;
}