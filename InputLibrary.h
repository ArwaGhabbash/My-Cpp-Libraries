#pragma once

#include <iostream>
#include <string>

namespace InputLib
{
	int ReadPositiveNumber(std::string Message)
	{
		int Number = 0;

		do {
			std::cin >> Number;

			if (Number < 0)
				std::cout << Message << "\n";

		} while (Number < 0);

		return Number;
	}

	short ReadNumberInRange(std::string Message, short From, short To)
	{
		short Number = 0;

		do {
			std::cin >> Number;

			if (Number < From || Number > To)
				std::cout << Message << "\n";

		} while (Number < From || Number > To);

		return Number;
	}

	int ReadNumberInRange(std::string Message, int From, int To)
	{
		int Number = 0;

		do {
			std::cin >> Number;

			if (Number < From || Number > To)
				std::cout << Message << "\n";

		} while (Number < From || Number > To);

		return Number;
	}

	long ReadNumberInRange(std::string Message, long From, long To)
	{
		long Number = 0;

		do {
			std::cin >> Number;

			if (Number < From || Number > To)
				std::cout << Message << "\n";

		} while (Number < From || Number > To);

		return Number;
	}

	long long ReadNumberInRange(std::string Message, long long From, long long To)
	{
		long long Number = 0;

		do {
			std::cin >> Number;

			if (Number < From || Number > To)
				std::cout << Message << "\n";

		} while (Number < From || Number > To);

		return Number;
	}

	float ReadNumberInRange(std::string Message, float From, float To)
	{
		float Number = 0.0;

		do {
			std::cin >> Number;

			if (Number < From || Number > To)
				std::cout << Message << "\n";

		} while (Number < From || Number > To);

		return Number;
	}

	double ReadNumberInRange(std::string Message, double From, double To)
	{
		double Number = 0.0;

		do {
			std::cin >> Number;

			if (Number < From || Number > To)
				std::cout << Message << "\n";

		} while (Number < From || Number > To);

		return Number;
	}

	long double ReadNumberInRange(std::string Message, long double From, long double To)
	{
		long double Number = 0.0;

		do {
			std::cin >> Number;

			if (Number < From || Number > To)
				std::cout << Message << "\n";

		} while (Number < From || Number > To);

		return Number;
	}

	char Readchar()
	{
		char Charactar = ' ';
		std::cin >> Charactar;

		return Charactar;
	}

	std::string ReadString()
	{
		std::string Phrase;
		std::getline(std::cin >> std::ws, Phrase);

		return Phrase;
	}

	void ReadArray(short Array[100], short ArrayLength)
	{

		for (int i = 0; i < ArrayLength; i++)
		{
			std::cout << "Enter Element [" << i + 1 << "]: ";
			std::cin >> Array[i];
		}
	}

	void ReadArray(int Array[100], short ArrayLength)
	{

		for (int i = 0; i < ArrayLength; i++)
		{
			std::cout << "Enter Element [" << i + 1 << "]: ";
			std::cin >> Array[i];
		}
	}

	void ReadArray(float Array[100], short ArrayLength)
	{

		for (int i = 0; i < ArrayLength; i++)
		{
			std::cout << "Enter Element [" << i + 1 << "]: ";
			std::cin >> Array[i];
		}
	}

	void ReadArray(double Array[100], short ArrayLength)
	{

		for (int i = 0; i < ArrayLength; i++)
		{
			std::cout << "Enter Element [" << i + 1 << "]: ";
			std::cin >> Array[i];
		}
	}

	void ReadArray(std::string Array[100], short ArrayLength)
	{

		for (int i = 0; i < ArrayLength; i++)
		{
			std::cout << "Enter Element [" << i + 1 << "]: ";
			Array[i] = ReadString();
		}
	}

	bool ReadYesOrNo()
	{
		std::string Answer = "";

		do {
			std::cin >> Answer;

			if (Answer != "Yes" && Answer != "yes" && Answer != "No" && Answer != "no")
				std::cout << "Please Answer With Yes Or No!\n";

		} while (Answer != "Yes" && Answer != "yes" && Answer != "No" && Answer != "no");

		return (Answer == "Yes" || Answer == "yes");
	}
}