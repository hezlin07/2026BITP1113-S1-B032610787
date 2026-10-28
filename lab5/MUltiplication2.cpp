#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    int number1, number2, userAnswer, actualAnswer;
    char choice;

    srand(time(0));

    do {
        number1 = rand() % 10 + 1;
        number2 = rand() % 10 + 1;

        int count = 0;
        actualAnswer = number1 * number2;

        do {
            cout << "What is the answer of "
                << number1 << " X " << number2 << " ? : ";
            cin >> userAnswer;

            if (userAnswer == actualAnswer) {
                cout << "Congratulation" << endl;
                break;
            }
            else {
                cout << "That's not the answer.\n";
                count++;
            }

            if (count == 2) {
                cout << "The correct answer is "
                    << actualAnswer << endl;
                break;
            }

        } while (count < 2);

        cout << "Do you want to continue? (Y|N) : ";
        cin >> choice;
        cout << endl;

    } while (choice == 'Y' || choice == 'y');

    return 0;
}
