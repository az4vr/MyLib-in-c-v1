#pragma once

#include <iostream>
using namespace std;


namespace DesignUtils
{

	void PrintMultiplyFrom1to10Header()
	{
		cout << "\t\t\tMultiplication Table from 1 to 10\t\t\n" << endl;
		int Counter = 1;
		while (Counter <= 10) {
			cout << "\t" << Counter;
			Counter++;
		}
		cout << "\n__________________________________________________________________________________";
	}

	string CoulmnSprator(int i) {
		if (i < 10)
			return "   |   ";
		else
			return "  |  ";
	}

	void PrintMultiplyFrom1to10() {
		PrintMultiplyFrom1to10Header();

		int number = 1;
		for (int Counter = 1;Counter <= 10;Counter++) {
			cout << endl;
			cout << Counter << CoulmnSprator(Counter);
			for (int number = 1;number <= 10;number++) {
				cout << Counter * number << "\t";
			}
		}
	}

	string Tabs(short NumberOfTabs)
	{
		string t = " ";

		for (int i = 1;i <= NumberOfTabs;i++)
		{
			cout << "\t";
			cout << t;
		}
		return t;
	}

	void ShowTheGameOver() {

		cout << endl << Tabs(6) << "___________________________________________________________\n";
		cout << endl << Tabs(6) << "___________________+++ G A M E  O V E R +++________________\n";
		cout << endl << Tabs(6) << "___________________________________________________________\n";
	}

	void ResetGame()
	{
		system("cls");
		system("color 0F");
	}

	string IsPass(bool Pass)
	{
		if (Pass)
			return "P a s s e d ";
		else
			return "F a i l e d ";
	}

	void SetScreenColor(bool IsPass)
	{
		if (IsPass)
			system("color 2F");
		else
		{
			system("color 4F");
			cout << "\a";
		}
	}
}
