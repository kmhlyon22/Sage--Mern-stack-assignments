#include <iostream>
using namespace std;

int main() {
    string answer;
    int score = 0;

    // Question 1
    cout << "What is 2 + 2?\n";
    cin >> answer;
    if (answer == "4") {
        cout << "Correct!\n";
        score++;
    } else {
        cout << "Wrong!\n";
    }

    // Question 2
    cout << "What color is the sky?\n";
    cin >> answer;
    if (answer == "blue") {
        cout << "Correct!\n";
        score++;
    } else {
        cout << "Wrong!\n";
    }

    // Question 3
    cout << "What is the capital of Ethiopia?\n";
    cin >> answer;
    if (answer == "Addis") {
        cout << "Correct!\n";
        score++;
    } else {
        cout << "Wrong!\n";
    }
    // Question 4
    cout << " Which continent is Ethiopia in? ";
    cin >> answer;
    if (answer == "Africa") {
        cout << "Correct!\n";
        score++;"
    } else {
     cout << 
     }
        


    // Final score
    cout << "\nFinal score: " << score << "/3\n";

    // Result message
    if (score == 3) {
        cout << "Excellent\n";
    }
    else if (score == 2) {
        cout << "Good job\n";
    }
    else if (score == 1) {
        cout << "You barely passed\n";
    }
    else {
        cout << "You failed\n";
    }

    return 0;
}