#pragma once

namespace MathLib
{
	bool IsOdd(int Number)
	{
		return Number % 2 != 0;
	}

	bool IsEven(int Number)
	{
		return Number % 2 == 0;
	}

	bool IsPrime(int Number)
	{
		if (Number <= 1)
			return false;

		else
		{
			for (int i = 2; i <= Number / 2; i++)
			{
				if (Number % i == 0)
					return false;
			}
			return true;
		}
	}

	bool IsPerfect(int Number)
	{
		if (Number <= 1)
			return false;

		else
		{
			int Sum = 0;

			for (int i = 1; i <= Number / 2; i++)
			{
				if (Number % i == 0)
					Sum += i;
			}

			return Sum == Number;
		}
	}

	int Factorial(int Number)
	{
		if (Number < 0)
			return -1;

		int Fac = 1;

		for (int i = Number; i >= 1; i--)
			Fac *= i;

		return Fac;
	}

	int ReverseNumber(int Number)
	{
		int Reversed = 0;

		while (Number != 0)
		{
			int Digit = Number % 10;
			Reversed = Reversed * 10 + Digit;
			Number /= 10;
		}
		return Reversed;
	}

	int SumDigits(int Number)
	{
		int Sum = 0;

		while (Number != 0)
		{
			int Digit = Number % 10;
			Sum += Digit;
			Number /= 10;
		}

		return Sum;
	}

	bool IsPalindrome(int Number)
	{
		if (Number < 0) return false;

		return Number == ReverseNumber(Number);
	}

	bool IsDivisable(int Number, int Divisor)
	{
		if (Divisor == 0)
			return false;

		return Number % Divisor == 0;
	}

	void Swap(int& Number1, int& Number2)
	{
		int Temporary = 0;

		Temporary = Number1;
		Number1 = Number2;
		Number2 = Temporary;
	}

	double GetFractionPart(double Number)
	{
		return Number - int(Number);
	}
}