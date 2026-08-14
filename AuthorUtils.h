#pragma once

#include <iostream>
using namespace std;


namespace AuthorUtils
{
	//---------------Password  ------------------

	bool GuessThePassword(string OringinalPassword)
	{
		string word = "";
		int Counter = 0;

		for (int i = 65;i <= 90;i++)
		{
			for (int J = 65; J <= 90;J++) {
				for (int C = 65; C <= 90;C++)
				{

					word += char(i);
					word += char(J);
					word += char(C);

					Counter++;

					cout << "Trial " << "[" << Counter << "]" << word << endl;

					if (OringinalPassword == word)
					{

						cout << "Password : " << word << endl;
						cout << "Found after " << Counter << " Trail(s)" << endl;
						return true;
					}
					word = "";
				}
			}
		}
		return false;

	}

	//---------------Encryption  ------------------

	string EncryptText(string Text, short EncryptionKey)
	{
		for (int i = 0;i <= Text.length();i++)
		{
			Text[i] = char((int)Text[i] + EncryptionKey);
		}
		return Text;
	}

	string DecryptText(string Text, short EncryptionKey)
	{
		for (int i = 0; i <= Text.length();i++)
		{
			Text[i] = char((int)Text[i] - EncryptionKey);
		}
		return Text;
	}


	//---------------Generate key ------------------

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
