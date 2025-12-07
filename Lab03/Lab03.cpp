#include <iostream>

using namespace std;

void printMenu(int& choice) {
	cout << "Welcome to my program, please select an operation to perform:" << endl;
	cout << "1. Addition" << endl;
	cout << "2. Subtraction" << endl;
	cout << "3. Multiplication" << endl;
	cout << "4. Division" << endl;
	cout << "\nYour Selection: ";
	cin >> choice;
}

// When a choice is made, get the user to input 2 values by default
void getChoices(float& A, float& B) {
	cout << "Please enter the first value:";
	cin >> A;
	cout << "Please enter the second value:";
	cin >> B;
	// These values can be universally used with any of the options
}

// Addition
void firstChoice(float A, float B) {
	float X;
	X = A + B;
	cout << A << " + " << B << " = " << X << endl;

}

// Subtraction
void secondChoice(float A, float B) {
	float X;
	X = A - B;
	cout << A << " - " << B << " = " << X << endl;
}

// Multiplication
void thirdChoice(float A, float B) {
	float X;
	X = A * B;
	cout << A << " * " << B << " = " << X << endl;
}

// Division
void fourthChoice(float A, float B) {
	float X;
	X = A / B;
	cout << A << " / " << B << " = " << X << endl;
}


int main() {
	int choice;
	float A;
	float B;
	printMenu(choice);
	getChoices(A, B);

	// Decides which choice was made and runs the appropriate function
	if (choice == 1) {
		firstChoice(A, B);
	}
	if (choice == 2) {
		secondChoice(A, B);
	}
	if (choice == 3) {
		thirdChoice(A, B);
	}
	if (choice == 4) {
		fourthChoice(A, B);
	}
	return 0;
}