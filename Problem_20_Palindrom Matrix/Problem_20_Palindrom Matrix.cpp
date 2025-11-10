#include<iostream>
#include <iomanip>
#include<string>
using namespace std;

/// <summary>
/// Problem_#20_Palindrom Matrix: Solution By [ Mohammed Ali Al- Amoudi ] :-)
/// 
/// output:
/// 
/// Problem_#20_Palindrom Matrix:  Solution By [ Mohammed Ali Al- Amoudi ] :-)

/// Matrix1:
/// 1   2   1
/// 5   5   5
/// 7   3   7
/// 
/// Yes : Matrix is Palindrom.
/// 
/// Matrix2 :
/// 1   2   1
/// 5   5   5
/// 7   3   8
/// 
/// NO : Matrix is NOT Palindrom.
/// 
/// </summary>
/// <returns></returns>

// Solution By [ Mo Ali ]
/*
int ReverseNumber(int Number)
{
	int Remainder = 0, ReverseNumber = 0;

	while (Number > 0)
	{
		Remainder = Number % 10;
		Number /= 10;
		ReverseNumber = ReverseNumber * 10 + Remainder;
	}

	return ReverseNumber;
}

bool IsPalindromeNumber(int Number)
{
	return ReverseNumber(Number) == Number;
}

int GetRow(int Matrix[3][3], short RowNumber, short Cols)
{
	string Row = "";
	for (short j = 0; j < Cols; j++)
	{
		Row += to_string(Matrix[RowNumber][j]);
	}
	return stoi(Row);
}

bool IsPalindromMatrix(int Matrix[3][3], short Rows, short Cols)
{
	for (short i = 0; i < Rows; i++)
	{
		if (!IsPalindromeNumber(GetRow(Matrix, i, Cols)))
		{
			return false;
		}
	}
	return true;
}

void PrintMatrix(int arr[3][3], short Rows, short Cols)
{
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			//printf(" %0*d ", 2, arr[i][j]);
			cout << setw(3) << arr[i][j] << " ";
		}
		cout << "\n";
	}
}

void PrintResult_IsPalindromMatrix(int Matrix[3][3], short Rows, short Cols)
{
	if (IsPalindromMatrix(Matrix, Rows, Cols))
	{
		cout << "\nYes: Matrix is Palindrom.\n";
	}
	else
	{
		cout << "\nNO: Matrix is NOT Palindrom.\n";
	}
}
*/

// Solution By [ Dr.Abu-Hadhoud ]
/*
void PrintMatrix(int arr[3][3], short Rows, short Cols)
{
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			//printf(" %0*d ", 2, arr[i][j]);
			cout << setw(3) << arr[i][j] << " ";
		}
		cout << "\n";
	}
}
int IsPalindromeMatrix(int Matrix1[3][3], short Rows, short Cols)
{
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols / 2; j++)
		{
			if (Matrix1[i][j] != Matrix1[i][Cols - 1 - j])
			{
				return false;
			}
		}
	}
	return true;
}
*/

// Solution By [ Mo Ali ]: After practs
/*
void PrintMatrix(int [3][3], short, short );

int ReadNumberInMatrix(string Message, short Position1, short Position2)
{
	int Number;
	cout << "\n" << Message << "[" << Position1 << "][" << Position2 << "]? ";
	cin >> Number;

	while (cin.fail())
	{
		cin.clear();
		cin.ignore(std::numeric_limits<std::streamsize>::max());
		cout << "Invalid Number, Please enter a valid one? ";
		cin >> Number;
	}

	return Number;
}

void FillMatrix(int Matrix[3][3], short Rows, short Cols)
{
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			Matrix[i][j] = ReadNumberInMatrix("Please enter Number in Matrix? Position", i, j);
			PrintMatrix(Matrix, Rows, Cols);
		}
	}
}

bool IsPalindromMatrix(int Matrix[3][3], short Rows, short Cols)
{
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols / 2; j++)
		{
			if (Matrix[i][j] != Matrix[i][Cols - 1 - j])
			{
				return false;
			}
		}
	}

	return true;
}

void PrintMatrix(int Matrix[3][3], short Rows, short Cols)
{
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			cout << setw(3) << Matrix[i][j] << "	";
		}
		cout << "\n";
	}
}

void PrintCheckedMatrixResult(bool ChekedType, string TureMessage, string FalseMessage)
{
	if (ChekedType)
	{
		cout << "\n" << TureMessage << "\n";
	}
	else
	{
		cout << "\n" << FalseMessage << "\n";
	}
}
*/

//int main()
//{

	// Solution By [ Mo Ali ]
	/*cout << "\n" << setw(92) << "Problem_#20_Palindrom Matrix:  Solution By [ Mohammed Ali Al- Amoudi ] :-)\n\n";
	int Matrix1[3][3] = { {1,2,1},{5,5,5},{7,3,7} };
	cout << "Matrix1:\n";
	PrintMatrix(Matrix1, 3, 3);
	PrintResult_IsPalindromMatrix(Matrix1, 3, 3);

	int Matrix2[3][3] = { {1,2,1},{5,5,5},{7,3,8} };
	cout << "\nMatrix2:\n";
	PrintMatrix(Matrix2, 3, 3);
	PrintResult_IsPalindromMatrix(Matrix2, 3, 3);*/

	// Solution By [ Dr.Abu-Hadhoud ]
	/*int Matrix1[3][3] = { {1,2,1},{5,5,5},{7,3,7} };
	cout << "\nMatrix1:\n";
	PrintMatrix(Matrix1, 3, 3);
	if (IsPalindromeMatrix(Matrix1, 3, 3))
	{
		cout << "\nYes: Matrix is Palindrome\n";
	}
	else
		cout << "\nNo: Matrix is NOT Palindrome\n";
	system("pause>0");*/

	// Solution By [ Mo Ali ]: After practs
	/*cout << setw(80) << "Problem_#20_Palindrom Matrix: Solution by [ Mohammed Ali Al-Amoudi ] :-)\n\n";

	int Matrix[3][3] = { {0,0,0},{0,0,0}, {0,0,0 } };
	FillMatrix(Matrix, 3, 3);
	cout << "\nFull Matrix:\n";
	PrintMatrix(Matrix, 3, 3);

	PrintCheckedMatrixResult(IsPalindromMatrix(Matrix, 3, 3), "YES: Matrix is Palindrom", "NO: Matrix is NOT palindrom");*/

//	return 0;
//}