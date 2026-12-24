#pragma once

#include <iostream>
#include <string>
#include <cstdlib>  
#include <ctime>

namespace RandomLib
{
	enum enCharacterType
	{
		SmallLetter = 1,
		CapitalLetter = 2,
		Digit = 3,
		SpecialCharacter = 4,
		Mix = 5
	};

	void InitializeRandom()
	{
		srand((unsigned)time(NULL));
	}

	int GetRandomNumber(short From, short To)
	{
		return rand() % (To - From + 1) + From;
	}

	char GetRandomCharacter(enCharacterType CharacterType)
	{
		if (CharacterType == enCharacterType::Mix)
			return GetRandomCharacter((enCharacterType)GetRandomNumber(1, 4));

		switch (CharacterType)
		{
		case SmallLetter:
			return char(GetRandomNumber(97, 122));

		case CapitalLetter:
			return char(GetRandomNumber(65, 90));

		case Digit:
			return char(GetRandomNumber(48, 57));

		case SpecialCharacter:
			return char(GetRandomNumber(33, 47));

		default:
			return 'A';
		}
	}

	std::string GenerateWord(enCharacterType Type, int WordLength)
	{
		std::string Word = "";

		for (int i = 0; i < WordLength; i++)
		{
			Word += GetRandomCharacter(Type);
		}

		return Word;
	}

	std::string GenerateKey(enCharacterType Type, int KeyLength)
	{
		std::string Key = "";

		for (int i = 0; i < KeyLength; i++)
		{
			Key += GenerateWord(Type, 4);

			if (i < KeyLength - 1)
				Key += "-";
		}

		return Key;
	}
}
