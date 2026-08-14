#pragma once

#include <iostream>
using namespace std;


namespace NumUtils
{

	//---------------Prime Number ----------------

	enum CheckIsPrime { prime = 1, nonprime = 2 };

	CheckIsPrime CheckPrimeNumber(int number) {

		CheckIsPrime PrimeOrNonPrime;

		int M = round(number / 2);

		for (int Counter = 2; Counter <= M;Counter++) {

			if (number % Counter == 0)
				return CheckIsPrime::nonprime;
		}

		return CheckIsPrime::prime;
	}

	void printThePrimeNumber(int number) {

		for (int Counter = 1;Counter <= number;Counter++) {
			if (CheckPrimeNumber(Counter) == CheckIsPrime::prime) {
				cout << Counter << endl;
			}
		}

	}

	//---------------Perfect Number ----------------

	bool IsPerfectNumber(int number) {
		int Sum = 0;
		for (int Counter = 1;Counter < number;Counter++)
		{
			if (number % Counter == 0)
				Sum += Counter;
		}
		return number == Sum;
	}

	void PrintAndCheckPerfectNumber(int number)
	{
		if (IsPerfectNumber(number))
			cout << number << " is Perfect number ";
		else
			cout << number << " is not perfect number";

	}

	void PrintPerfectNumberFrom1ToN(int Number)
	{
		for (int i = 1;i <= Number;i++) {
			if (IsPerfectNumber(i))
				cout << i << endl;
		}
	}


	//---------------Reverse Number ----------------
	
	int PrintReverseNumber(int Number)
	{
		int Reminder = 0, Sum = 0;

		while (Number > 0)
		{
			Reminder = Number % 10; // for ex 1234 become 123.4 then mod(%) will take only 4 
			Number /= 10; // it will take only from 1234 to 123.4 to 123 becase it is int 
			cout << Reminder << endl;
		}
		return Sum;
	}

	int SumOfDigits(int Number)
	{
		//#Sum the numbers (1234) to 10  
		int Reminder = 0, Sum = 0;

		while (Number > 0)
		{
			Reminder = Number % 10; // for ex 1234 become 123.4 then mod(%) will take only 4 
			Number /= 10; // it will take only from 1234 to 123.4 to 123 becase it is int 
			Sum += Reminder;
		}
		return Sum;
	}

	int PrintReverseNumber2(int Number)
	{
		int Reminder = 0, Number2 = 0;
		while (Number > 0)
		{
			Reminder = Number % 10;
			Number /= 10;
			Number2 = Number2 * 10 + Reminder;

		}
		return Number2;
	}

	//---------------Repeatitive Number -------------

	int CountDigitsFrequently(int Number, short FreqntlyNumber)
	{
		int Reminder = 0, Frequntly = 0;

		while (Number > 0) {

			Reminder = Number % 10;
			Number = Number / 10;


			if (Reminder == FreqntlyNumber)
				Frequntly++;
		}
		return Frequntly;
	}

	void PrintAllRepeativeCounts(int Number) {

		for (int i = 1; i <= 10;i++) {

			short DigitFrequency = 0;
			DigitFrequency = (CountDigitsFrequently(Number, i));

			if (DigitFrequency > 0)
				cout << "Digits " << i << " Frequntly is "
				<< DigitFrequency << " Time(s)" << endl;
		}
	}

	//---------------Plindrom Number ---------------

	bool IsPlindromNumber(int Number) {
		return Number = PrintReverseNumber(Number);
	}


	//--------- Inverted Number and Letter ---------

	void InvertedPatrentNumberNto1(int Number)
	{
		int i = Number;

		for (int i = Number;i >= 1;i--) {
			for (int J = 1; J <= i;J++) {
				cout << i;
			}
			cout << endl;

		}
	}

	void InvertedPatrentNumber1toN(int Number)
	{
		int i = Number;

		for (int i = 1;i <= Number;i++) {
			for (int J = 1; J <= i;J++) {
				cout << i;
			}
			cout << endl;

		}
	}

	void InvertedPatrentLetterAtoZ(int Number)
	{

		for (int i = Number + 65 - 1;i >= 65;i--)
		{
			for (int J = 1; J <= Number - (65 + Number - 1 - i);J++)
			{
				cout << char(i);
			}
			cout << endl;

		}
	}

	void InvertedPatrentLetterZtoA(int Number)
	{

		for (int i = 65;i <= 65 + Number - 1;i++)
		{
			for (int J = 1; J <= i - 65 + 1;J++)
			{
				cout << char(i);
			}
			cout << endl;

		}
	}

	//----------------------------------------------

	void PrintAAAtoZZZ()
	{
		string word = "";

		for (int i = 65;i <= 90;i++)
		{
			for (int J = 65; J <= 90;J++) {
				for (int C = 65; C <= 90;C++)
				{
					word += char(i);
					word += char(J);
					word += char(C);
					cout << word << endl;

					word = "";
				}
			}
		}
	}

	//---------------Random Number ------------------

	enum enRand { smallLetter = 1, CapitalLetter = 2, SpicialLetter = 3, DigitNumber = 4 };

	int RandomNumber(int From, int To) {
		int RandNum = rand() % (To - From + 1) + From;
		return RandNum;
	}

	char GetRandomCharahter(enRand Random) {

		switch (Random) {
		case enRand::smallLetter:
			return char(RandomNumber(97, 122));
			break;
		case enRand::CapitalLetter:
			return char(RandomNumber(65, 90));
			break;
		case enRand::SpicialLetter:
			return char(RandomNumber(33, 47));
			break;
		case enRand::DigitNumber:
			return char(RandomNumber(48, 57));
			break;
		default:
			cout << "Please enter from 1 to 4";
			break;
		}
		return Random;
	}

	string GenerateWords(enRand Random, short Length)
	{
		string word = "";
		for (int i = 1;i <= Length;i++)
		{
			word += GetRandomCharahter(Random);
		}
		return word;
	}

	string Generatekey(int NumberOfKey)
	{
		string Key = "";
		for (int i = 1;i <= NumberOfKey;i++)
		{
			Key = GenerateWords(enRand::CapitalLetter, 4) + "-";
			Key += GenerateWords(enRand::CapitalLetter, 4) + "-";
			Key += GenerateWords(enRand::CapitalLetter, 4) + "-";
			Key += GenerateWords(enRand::CapitalLetter, 4);
		}
		return Key;
	}

	void GenerateKeys(int Keys)
	{
		for (int i = 1;i <= Keys;i++)
		{
			cout << "Key[" << i << "]: " << Generatekey(Keys) << endl;
		}
	}

}
