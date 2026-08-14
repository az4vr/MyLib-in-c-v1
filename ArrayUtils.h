#pragma once

#include <iostream>
using namespace std;


namespace ArrayUtils
{
	enum enPrimNotPrime { Prime = 1, NotPrime = 2 };

	int RandomNumber(int From, int To) {
		int RandNum = rand() % (To - From + 1) + From;
		return RandNum;
	}

	void ReadArray(int arr[100], int& arrLength)
	{
		cout << "Please enter the array size : ";
		cin >> arrLength;
		cout << "\nPlease enter array elemnt : ";
		cout << endl;

		for (int i = 0;i < arrLength;i++)
		{
			cout << "Element[" << i + 1 << "] : ";
			cin >> arr[i];
		}
		cout << endl;
	}

	void PrintArray(int arr[100], int arrLength)
	{
		for (int i = 0;i < arrLength;i++)
		{
			cout << arr[i] << " ";
		}
	}

	int TimesRepeated(int Number, int arr[100], int arrLength)
	{
		int Count = 0;

		for (int i = 0;i <= arrLength;i++)
		{
			if (Number == arr[i])
				Count += 1;
		}
		return Count;

	}

	void FillArrayWithRandomNumber(int arr[100], int& arrLength)
	{
		cout << "Please enter the number(1 - 100) : ";
		cin >> arrLength;

		for (int i = 1;i <= arrLength;i++)
		{
			arr[i] = RandomNumber(1, 100);
		}
	}

	int MaxNumberInArray(int arr[100], int arrLength)
	{
		int Max = 0;
		for (int i = 0;i <= arrLength;i++)
		{
			if (arr[i] > Max)
				Max = arr[i];
		}
		return Max;
	}

	int MinNumberInArray(int arr[100], int arrLength)
	{
		int Min = arr[0];

		for (int i = 0;i <= arrLength;i++)
		{
			if (arr[i] < Min)
				Min = arr[i];
		}
		return Min;
	}

	int SumNumberInArray(int arr[100], int arrLength)
	{
		int Sum = 0;

		for (int i = 1;i <= arrLength;i++)
		{
			Sum += arr[i];
		}
		return Sum;
	}

	float AverageArray(int arr[100], int arrLength) {
		return (float)SumNumberInArray(arr, arrLength) / arrLength;
	}

	void CopyArray(int arrSource[100], int arrDestenation[100], int arrLength)
	{
		for (int i = 1;i <= arrLength;i++) {
			arrDestenation[i] = arrSource[i];
		}
	}

	enPrimNotPrime CheckPrime(int Number)
	{
		int M = round(Number / 2);

		for (int Counter = 2; Counter <= M; Counter++)
		{
			if (Number % Counter == 0)
				return enPrimNotPrime::NotPrime;
		}
		return enPrimNotPrime::Prime;
	}

	void CopyOnlyPrimeNumber(int arrSource[100], int arrDestenation[100], int arrLength, int& arr2Length)
	{
		int Count = 0;
		for (int i = 1;i < arrLength;i++) {
			if (CheckPrime(arrSource[i]) == enPrimNotPrime::Prime) {
				arrDestenation[Count] = arrSource[i];
				Count++;
			}
		}
		arr2Length = --Count;
	}

	void SumTwoArrays(int arrSource[100], int arrDestination[100], int arrSumArrays[100], int arrLength)
	{
		for (int i = 1;i <= arrLength;i++)
		{
			arrSumArrays[i] = arrSource[i] + arrDestination[i];
		}
	}

	void FillArrayFrom1ToN(int arr[100], int arrLength) {

		for (int i = 0;i < arrLength;i++)
			arr[i] = i + 1;
	}

	void Swap(int& A, int& B) {

		int temp;
		temp = A;
		A = B;
		B = temp;
	}

	void ShilfArray(int arr2[100], int arrLength)
	{
		for (int i = 0;i <= arrLength;i++) {
			Swap(arr2[RandomNumber(1, arrLength) - 1], arr2[RandomNumber(1, arrLength) - 1]);
		}
	}

	void CopyArrayInReverseOrder(int arrSource[100], int arrDestenation[100], int arrLength)
	{
		for (int i = 0;i < arrLength;i++) {
			arrDestenation[i] = arrSource[arrLength - 1 - i];
		}
	}

	short FindArrayPosition(int arr[100], int arrLength, int Number)
	{
		for (int i = 0;i < arrLength;i++)
		{
			if (arr[i] == Number)
				return i;
		}
		return -1;
	}

	bool IsNumberInArray(int arr[100], int arrLength, int Number)
	{
		return FindArrayPosition(arr, arrLength, Number) != -1;
	}

	void AddElementArray(int Number, int arr[100], int& arrLength)
	{
		arrLength++;
		arr[arrLength - 1] = Number;
	}

	int ReadPositiveNumber()
	{
		int Number = 0;

		cout << "Please enter the Number : ";
		cin >> Number;

		return Number;
	}

	void InputUsersNumberInElement(int arr[100], int& arrLength)
	{
		bool AddedMore = true;

		do {
			AddElementArray(ReadPositiveNumber(), arr, arrLength);

			cout << "\nDo you want add more value ?[1]Yes , [0]No/\n";
			cin >> AddedMore;

		} while (AddedMore);
	}

	void CopyArrayUsingAddElment(int arrSource[100], int arrDestination[100], int arrLength, int& arrDestinationLength)
	{
		for (int i = 0;i < arrLength;i++)
		{
			AddElementArray(arrSource[i], arrDestination, arrDestinationLength);
		}
	}

	void CopyOnlyOddElementArray(int arrSource[100], int arrDestination[100], int arrLength, int& arrDestinationLength)
	{
		for (int i = 0;i < arrLength;i++)
		{
			if (arrSource[i] % 2 != 0)
				AddElementArray(arrSource[i], arrDestination, arrDestinationLength);
		}
	}

	void CopyEvenElemeny(int arrSource[100], int arrDestination[100], int arrLength, int& arrDestinationLength)
	{
		for (int i = 0;i < arrLength;i++)
		{
			if (arrSource[i] % 2 == 0)
				AddElementArray(arrSource[i], arrDestination, arrDestinationLength);
		}
	}

	short FindNumberPositionInArray(int Number, int arr[100], int arrLength)
	{
		for (int i = 0; i < arrLength; i++)
		{
			if (arr[i] == Number)
				return i;
		}
		return -1;
	}

	bool IsNumberInArray(int Number, int arr[100], int arrLength)
	{
		return FindNumberPositionInArray(Number, arr, arrLength) != -1;
	}

	void CopyDistinctNumbersToArray(int arrSource[100], int arrDestination[100], int SourceLength, int& DestinationLength)
	{
		for (int i = 0; i < SourceLength; i++)
		{
			if (!IsNumberInArray(arrSource[i], arrDestination, DestinationLength))
			{
				// ...then add it to the destination array.
				AddElementArray(arrSource[i], arrDestination, DestinationLength);
			}
		}
	}

	float CountOddNumbers(int arr[100], int arrLength)
	{
		int Count = 0;

		for (int i = 0;i < arrLength;i++)
		{
			if (arr[i] % 2 != 0)
				Count++;
		}
		return Count;
	}

	float CountEvenNumbers(int arr[100], int arrLength)
	{
		int Count = 0;

		for (int i = 0;i < arrLength;i++)
		{
			if (arr[i] % 2 == 0)
			{
				Count++;
			}
		}
		return Count;
	}

	float CountPositiveNumber(int arr[100], int arrLength)
	{
		int Count = 0;
		for (int i = 0;i <= arrLength;i++)
		{
			if (arr[i] >= 0)
				Count++;
		}
		return Count;
	}

	int CountNegativeNumber(int arr[100], int arrLength)
	{
		int Count = 0;
		for (int i = 0;i < arrLength;i++)
		{
			if (arr[i] < 0)
				Count++;
		}
		return Count;
	}


}
