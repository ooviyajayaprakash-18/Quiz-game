#include <iostream>
using namespace std;

int main() {
    int score = 0;
    int answer;

    cout << "===== QUIZ GAME =====\n\n";

    // Question 1
    cout << "Q1. What is the capital of India?\n";
    cout << "1. Chennai\n2. Mumbai\n3. New Delhi\n4. Kolkata\n";
    cout << "Enter your answer: ";
    cin >> answer;

    if (answer == 3) {
        cout << "Correct!\n\n";
        score++;
    } else {
        cout << "Wrong! Correct answer is New Delhi.\n\n";
    }

    // Question 2
    cout << "Q2. Which language is used for object-oriented programming?\n";
    cout << "1. C++\n2. HTML\n3. SQL\n4. CSS\n";
    cout << "Enter your answer: ";
    cin >> answer;

    if (answer == 1) {
        cout << "Correct!\n\n";
        score++;
    } else {
        cout << "Wrong! Correct answer is C++.\n\n";
    }

    // Question 3
    cout << "Q3. How many days are there in a week?\n";
    cout << "1. 5\n2. 6\n3. 7\n4. 8\n";
    cout << "Enter your answer: ";
    cin >> answer;

    if (answer == 3) {
        cout << "Correct!\n\n";
        score++;
    } else {
        cout << "Wrong! Correct answer is 7.\n\n";
    }

    cout << "===== QUIZ COMPLETED =====\n";
    cout << "Your Score: " << score << "/3\n";

    return 0;
