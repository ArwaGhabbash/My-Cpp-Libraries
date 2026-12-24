#pragma once

#include <windows.h>
#include <iostream>
#include <string>

namespace OutputLib
{
	void SetColor(int Color)
	{
		SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), Color);
	}

	void PrintMultiplicationHeader()
	{
		std::cout << "\n\t\t\t\tMultiplication Table From 1 To 10\n\n\t\t";
	}

	void PrintMultiplicationFirstColumn()
	{
		for (int FirstColumn = 1; FirstColumn <= 10; FirstColumn++)
		{
			std::cout << FirstColumn << "\t";
		}

		std::cout << "\n";

		for (int i = 1; i <= 93; i++)
		{
			std::cout << "_";
		}
		std::cout << "\n\n";
	}

	void PrintMultiplicationTable()
	{
		PrintMultiplicationHeader();
		PrintMultiplicationFirstColumn();

		for (int Column = 1; Column <= 10; Column++)
		{
			std::cout << " " << Column << "\t|" << "\t";

			for (int Row = 1; Row <= 10; Row++)
			{
				std::cout << Column * Row << "\t";
			}
			std::cout << "\n";
		}
	}

	void PrintMessage(std::string Message) {
		std::cout << Message << std::endl;
	}

	void PrintError(std::string Message) {
		SetColor(4);
		std::cout << "[ERROR] " << Message << std::endl;
		system("pause");
		SetColor(7);
	}

	void PrintSuccess(std::string Message) {
		SetColor(2);
		std::cout << "[SUCCESS] " << Message << std::endl;
		system("pause");
		SetColor(7);
	}

	void PrintPassFail(bool Result)
	{
		if (Result)
		{
			SetColor(2);
			std::cout << "Pass :)\n";
			system("pause");
			SetColor(7);
		}
		else
		{
			SetColor(4);
			std::cout << "Fail :(\n";
			system("pause");
			SetColor(7);
		}
	}
}
