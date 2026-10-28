#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
	int number1, number2, userAnswer, actualAnswer ;   //Declare variables
	char choice;
	//Create a random question 
	do{
	srand(time(0)); //Initialize a random num generator
	//Assign random number with range 1 to 10 to the variables
	number1 = rand() % 10 + 1;
	number2 = rand() % 10 + 1;

	cout << "What is the amswer of ";
	cout << number1 << " X " << number2 << "?: ";
	cin >> userAnswer;

		//compare answer
		actualAnswer = number1 * number2;
		if (userAnswer == actualAnswer)
			cout << "Congratulation"<< endl;
		else
			cout << "The correct answer is " << actualAnswer << endl;
		//ask user to continue answering question
		cout << "Do you want to continue?(Y/N) : ";
		cin >> choice;
		cout << endl;
	} while (choice == 'Y');//end repetition
	

	return 0;
}