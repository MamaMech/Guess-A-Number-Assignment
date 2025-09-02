// Guess A Number.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
using namespace std;
const string prompt = "Enter a number between ";
const string quit = " or 'q' to quit: ";
const string numberGenerated = "A random number between 1 and 9 has been generated.\n";
const int minNumber = 1;
const int maxNumber = 9;
const string AND = " and ";
const string tooLow = "Too low!\n";
const string tooHigh = "Too high!\n";
const string correct = "Correct! You guessed the number! Would you like to play again? Enter 'y' for yes or 'n' for no:";
const string goodbye = "Thanks for playing! Goodbye!\n";
const string invalidInputNumber = "Invalid input. ";
const string invalidInput = "Invalid input. Please enter 'y' or 'n':";
const string guess; // variable to hold user's guess
const string again; // variable to hold user's response to playing again

string highLowCorrect(); // function prototype

int main()
    {
		using namespace std;
		string again = highLowCorrect(); // call function to handle guessing and get user's response
		while (true)
		{
			if (again == "y" || again == "Y") { // if user wants to play again
				again = highLowCorrect(); // handle guessing and get user's response
			}
			else if (again == "n" || again == "N") { // if user does not want to play again
				cout << goodbye; // say goodbye
				return 0; // exit program
			}
			else { // if input is invalid
				cout << invalidInput; // inform user of valid input
				cin >> again; // get user's response again
			}
		}
	}

string highLowCorrect() {
	srand(time(0)); // seed random number generator
	int randomNumber = rand() % (maxNumber - minNumber + 1) + minNumber; // generate random number between minNumber (1) and maxNumber (9)
	cout << numberGenerated; // inform user that a number has been generated
	// cout << "Debug: The random number is " << randomNumber << endl; // debug line to show the generated number
	while (true) { // loop until user guesses correctly or quits
		cout << prompt << minNumber << AND << maxNumber << quit; // prompt user for guess or to quit
		string guess; // variable to hold user's guess
		cin >> guess; // get user's guess
		if (guess == "q") { // if user wants to quit
			cout << goodbye; // say goodbye
			exit(0); // exit program
		}
		try {
			int guessInt = stoi(guess); // convert guess to integer
			if (guessInt < minNumber || guessInt > maxNumber) { // if guess is out of range
				cout << invalidInputNumber; // inform user of invalid input
				continue; // prompt user for guess again
			}
			else if (guessInt > randomNumber) { // if guess is too high
				cout << tooHigh; // inform user guess is too high
			}
			else if (guessInt < randomNumber) { // if guess is too low
				cout << tooLow; // inform user guess is too low
			}
			else if (guessInt == randomNumber) { // if guess is correct
				cout << correct;// inform user they guessed correctly
				string again; // variable to hold user's response to playing again
				cin >> again; // get user's response to playing again
				return (again); // exit function to ask if user wants to play again	
			}
		} catch (const invalid_argument) {
			cout << invalidInputNumber; // inform user of valid input
			continue;
		}
	}
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
