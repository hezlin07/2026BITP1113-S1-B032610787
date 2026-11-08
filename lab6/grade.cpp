#include <iostream>
using namespace std;

void displayHeader();               
double getValidScore();              
double calculateAverage(double total);
void displayResult(double avg, char grade); 

int main() {
    double totalScore = 0;
    double averageScore;
    char finalGrade;

    displayHeader();

    for (int i = 1; i <= 5; i++) {
        cout << "Enter score: ";
        double score = getValidScore();
        totalScore += score;
    }

    averageScore = calculateAverage(totalScore);

    if (averageScore >= 80) {
        finalGrade = 'A';
    }
    else if (averageScore >= 65) {
        finalGrade = 'B';
    }
    else if (averageScore >= 50) {
        finalGrade = 'C';
    }
    else if (averageScore >= 40) {
        finalGrade = 'D';
    }
    else {
        finalGrade = 'F';
    }

    displayResult(averageScore, finalGrade);

    return 0;
}

void displayHeader() {
    cout << "Find Average for 5 Scores" << endl;
}

double getValidScore() {
    double score;
    cin >> score;

    while (score < 0 || score > 100) {
        if (score < 0) {
            cout << "!!! INVALID SCORE" << endl;
        }
        else if (score > 100) {
            cout << "!!! INVALID SCORE" << endl;
        }
        cout << "Enter score: ";
        cin >> score;
    }
    return score;
}

double calculateAverage(double total) {
    return total / 5.0;
}

void displayResult(double avg, char grade) {
    cout << "The average score is " << avg << endl;
    cout << "The average grade is " << grade << endl;
}