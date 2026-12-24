#pragma once

#include <iostream>
#include "RandomLibrary.h"
#include "MathLibrary.h"
#include "InputLibrary.h"

namespace ArrayLib
{
	void AddArrayElement(int Number, int Array[100], int& ArrayLength)
	{
		Array[ArrayLength++] = Number;
	}

	void ReadArray(int Array[100], int& ArrayLength)
	{
		std::cout << "How Many Elements Do You Want? ";
		std::cin >> ArrayLength;

		for (int i = 0; i < ArrayLength; i++)
		{
			std::cout << "Element[" << i + 1 << "]: ";
			Array[i] = InputLib::ReadPositiveNumber("");
		}
		std::cout << "\n";
	}

	void PrintArray(int Array[100], int ArrayLength)
	{
		for (int i = 0; i < ArrayLength; i++)
			std::cout << Array[i] << " ";
		std::cout << "\n";
	}

	void PrintArray(short Array[100], int ArrayLength)
	{
		for (int i = 0; i < ArrayLength; i++)
			std::cout << Array[i] << " ";
		std::cout << "\n";
	}

	void PrintArray(std::string Array[100], int ArrayLength)
	{
		for (int i = 0; i < ArrayLength; i++)
			std::cout << Array[i] << " ";
		std::cout << "\n";
	}

	void FillArrayWithRandomNumbers(int Array[100], int ArrayLength)
	{
		for (int i = 0; i < ArrayLength; i++)
			Array[i] = RandomLib::GetRandomNumber(1, 100);
	}

	void FillArrayWithUserNumbersInputs(int Array[100], int& ArrayLength)
	{
		bool AddMore = true;

		do
		{
			AddArrayElement(InputLib::ReadPositiveNumber("Enter The Element: "), Array, ArrayLength);

			std::cout << "Do You Want To Add More? (1: yes, 0: no)";
			std::cin >> AddMore;

		} while (AddMore);
	}

	void FillArrayFrom1ToN(int Array[100], int ArrayLength)
	{
		for (int i = 0; i < ArrayLength; i++)
			Array[i] = i + 1;
	}

	void FillArrayWithKeys(std::string Arr[100], int ArrayLength)
	{
		for (int i = 0; i < ArrayLength; i++)
			Arr[i] = RandomLib::GenerateKey(RandomLib::enCharacterType::CapitalLetter, 4);
	}

	int MaxNumberInArray(int Array[100], int ArrayLength)
	{
		int MaxNumber = Array[0];
		for (int i = 0; i < ArrayLength; i++)
		{
			if (Array[i] > MaxNumber)
				MaxNumber = Array[i];
		}

		return MaxNumber;
	}

	int MinNumberInArray(int Array[100], int ArrayLength)
	{
		int MinNumber = Array[0];
		for (int i = 0; i < ArrayLength; i++)
		{
			if (Array[i] < MinNumber)
				MinNumber = Array[i];
		}

		return MinNumber;
	}

	int SumArrayElements(int Array[100], int ArrayLength)
	{
		int Sum = 0;

		for (int i = 0; i < ArrayLength; i++)
			Sum += Array[i];

		return Sum;
	}

	double ArrayAverage(int Array[100], int ArrayLength)
	{
		return double(SumArrayElements(Array, ArrayLength)) / ArrayLength;
	}

	bool IsNumberInArray(int Number, int Array[100], int ArrayLength)
	{
		return FindNumberPositionInArray(Number, Array, ArrayLength) != -1;

	}

	void CopyArray(int SourceArray[100], int DestinationArray[100], int ArrayLength)
	{
		for (int i = 0; i < ArrayLength; i++)
		{
			DestinationArray[i] = SourceArray[i];
		}
	}

	void CopyArrayInReverseOrder(int SourceArray[100], int DestinationArray[100], int ArrayLength)
	{
		for (int i = 0; i < ArrayLength; i++)
		{
			DestinationArray[i] = SourceArray[ArrayLength - 1 - i];
		}
	}

	void CopyArrayOnlyPrimeNumbers(int SourceArray[100], int DestinationArray[100], int SourceArrayLength, int& DesArrayLength)
	{
		DesArrayLength = 0;

		for (int i = 0; i < SourceArrayLength; i++)
		{
			if (MathLib::IsPrime(SourceArray[i]))
				AddArrayElement(SourceArray[i], DestinationArray, DesArrayLength);
		}
	}

	void CopyArrayOnlyOddNumbers(int SourceArray[100], int DestinationArray[100], int SourceArrayLength, int& DesArrayLength)
	{
		DesArrayLength = 0;

		for (int i = 0; i < SourceArrayLength; i++)
		{
			if (MathLib::IsOdd(SourceArray[i]))
				AddArrayElement(SourceArray[i], DestinationArray, DesArrayLength);
		}
	}

	void CopyArrayOnlyEvenNumbers(int SourceArray[100], int DestinationArray[100], int SourceArrayLength, int& DesArrayLength)
	{
		DesArrayLength = 0;

		for (int i = 0; i < SourceArrayLength; i++)
		{
			if (MathLib::IsEven(SourceArray[i]))
				AddArrayElement(SourceArray[i], DestinationArray, DesArrayLength);
		}
	}

	void CopyDistinctNumbersToArray(int ArraySource[100], int ArrayDestination[100], int SourceArrayLength, int& DesArrayLength)
	{
		DesArrayLength = 0;

		for (int i = 0; i < SourceArrayLength; i++)
		{
			if (!IsNumberInArray(ArraySource[i], ArrayDestination, DesArrayLength))
			{
				AddArrayElement(ArraySource[i], ArrayDestination, DesArrayLength);
			}
		}
	}

	int FindNumberPositionInArray(int Number, int Array[100], int ArrayLength)
	{
		for (int i = 0; i < ArrayLength; i++)
		{
			if (Array[i] == Number)
				return i;
		}

		return -1;
	}

	bool IsPalindromeArray(int Array[100], int ArrayLength)
	{
		for (int i = 0; i < ArrayLength; i++)
		{
			if (Array[i] != Array[ArrayLength - i - 1])
				return false;
		}

		return true;
	}

	int OddCount(int Array[100], int ArrayLength)
	{
		int Counter = 0;

		for (int i = 0; i < ArrayLength; i++)
		{
			if (MathLib::IsOdd(Array[i]))
				Counter++;
		}

		return Counter;
	}

	int EvenCount(int Array[100], int ArrayLength)
	{
		int Counter = 0;

		for (int i = 0; i < ArrayLength; i++)
		{
			if (MathLib::IsEven(Array[i]))
				Counter++;
		}

		return Counter;
	}

	int PositiveNumbersCount(int Array[100], int ArrayLength)
	{
		int Counter = 0;

		for (int i = 0; i < ArrayLength; i++)
		{
			if (Array[i] >= 0)
				Counter++;
		}

		return Counter;
	}

	int NegativeNumbersCount(int Array[100], int ArrayLength)
	{
		int Counter = 0;

		for (int i = 0; i < ArrayLength; i++)
		{
			if (Array[i] < 0)
				Counter++;
		}

		return Counter;
	}

	void ShuffleArray(int Array[100], int ArrayLength)
	{
		for (int i = 0; i < ArrayLength; i++)
		{

			int Index1 = RandomLib::GetRandomNumber(0, ArrayLength - 1);
			int Index2 = RandomLib::GetRandomNumber(0, ArrayLength - 1);
			MathLib::Swap(Array[Index1], Array[Index2]);
		}
	}
}