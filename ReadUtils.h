#pragma once

#include <iostream>
#include <string>

using namespace std;

namespace MyReadLib 
{
	//----------Read Positive Number  ------------

	float ReadPositiveNumber(string Message)
	{
		int number;
		do {
			cout << Message;
			cin >> number;
		} while (number < 0);

		return number;
	}

	//------------- Read Password ----------------

	string ReadPassword()
	{
		string Password = "";
		cout << "Please enter three letters (Guess the password) : ";
		cin >> Password;
		return Password;
	}

	//------------- Read Text --------------------

	string ReadText() {
		string Text = "";
		cout << "PLease enter the Text : ";
		getline(cin, Text);

		return Text;
	}

	//------------- Read Looking Number -----------

	int ReadLookingNumber()
	{
		int Number = 0;
		cout << "Please enter the number you are looking for :";
		cin >> Number;

		return Number;
	}

	//------------- Read Rounds -------------------

	short ReadHowManyRounds()
	{
		short Round = 1;

		do {
			cout << "How many rounds from 1 to 10?\n";
			cin >> Round;

		} while (Round < 1 || Round > 10);

		return Round;
	}

}
