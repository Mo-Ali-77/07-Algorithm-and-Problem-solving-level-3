#include<iostream>
#include <iomanip>
using namespace std;

/// <summary>
/// Problem_#15_Count Number in Matrix:
/// 
/// output:
/// Problem_#16_Check Sparce Matrix:  Solution By [ Mohammed Ali Al- Amoudi ] :-)

/// Matrix1:
/// 9   4   0
/// 2   9   0
/// 0   7   9
/// 
/// NO : It is NOT Sparce Matrix.
/// 
/// Matrix2 :
/// 9   0   0
/// 5   0   0
/// 0   0  15
/// 
/// YES : It is Sparce Matrix.
/// 
/// </summary>
/// <returns></returns>

// Solution By [ Mo Ali ]
/*
int CountNumberInMatrix(int Matrix[3][3], int Number, short Rows, short Cols)
{
	short NumberRepeated = 0;
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			if (Number == Matrix[i][j])
			{
				NumberRepeated++;
			}
		}
	}
	return NumberRepeated;
}

bool IsSparceMatrix(int Matrix[3][3], short Rows, short Cols)
{
	short ZeroRepeated = CountNumberInMatrix(Matrix, 0, 3, 3);
	short AnotherNumberRepeated = 0;
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			if (Matrix[i][j] != 0)
			{
				AnotherNumberRepeated++;
			}
		}
	}

	return (ZeroRepeated > AnotherNumberRepeated);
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

void PrintResult_IsSparceMatrix(int Matrix[3][3], short Rows, short Cols)
{
	if (IsSparceMatrix(Matrix, Rows, Cols))
	{
		cout << "\nYES: It is Sparce Matrix.\n";
	}
	else
	{
		cout << "\nNO: It is NOT Sparce Matrix.\n";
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
short CountNumberInMatrix(int Matrix1[3][3], int Number, short
	Rows, short Cols)
{
	short NumberCount = 0;
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			if (Matrix1[i][j] == Number)
			{
				NumberCount++;
			};
		}
	}
	return NumberCount;
}
bool IsSparseMatrix(int Matrix1[3][3], short Rows, short Cols)
{
	short MatrixSize = Rows * Cols;
	return (CountNumberInMatrix(Matrix1, 0, 3, 3) >= ceil((float) MatrixSize / 2));
}
*/

// Resolution By [ Mo Ali ]: Update, user enter matrix Number.
/*
// Declaration:
void PrintMatrix(int [3][3], short , short);

int ReadNumberInMatrix(string Message, short Position1, short Position2)
{
	int Number;
	cout << Message << " [" << Position1 << "][" << Position2 << "]\n";
	cin >> Number;

	// If the entered is not a number, you will enter the trap of loop, and you will not leave the trap unless you enter a valid number.
	while (cin.fail())
	{
		cin.clear();
		cin.ignore(std::numeric_limits < std::streamsize>::max(), '\n');

		cout << "Invalid Number, Enter a valid one?\n";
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
			Matrix[i][j] = ReadNumberInMatrix("Please, enter a number? in position", i, j);
			PrintMatrix(Matrix, 3, 3);
			cout << "\n";
		}
	}
}

int CountNumberInMatrix(int Matrix[3][3], int Number, short Rows, short Cols)
{
	short NumberRepeated = 0;
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			if (Number == Matrix[i][j])
			{
				NumberRepeated++;
			}
		}
	}
	return NumberRepeated;
}

bool IsSparceMatrix(int Matrix[3][3], short Rows, short Cols)
{
	short MatrixSize = Rows * Cols;

	return (CountNumberInMatrix(Matrix, 0, 3, 3) >= ceil((float) MatrixSize / 2));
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

void PrintResult_IsSparceMatrix(int Matrix[3][3], short Rows, short Cols)
{
	if (IsSparceMatrix(Matrix, Rows, Cols))
	{
		cout << "\nYES: It is Sparce Matrix.\n";
	}
	else
	{
		cout << "\nNO: It is NOT Sparce Matrix.\n";
	}
}
*/
//int main()
//{
	// Solution By [ Mo Ali ]
	/*cout << setw(80) << "Problem_#16_Check Sparce Matrix:  Solution By [ Mohammed Ali Al- Amoudi ] :-)\n\n";
	int Matrix1[3][3] = { {9,4,0}, {2 ,9, 0}, { 0, 7, 9 } };
	int Matrix2[3][3] = { {9,0,0}, {5 ,0, 0}, { 0, 0, 15 } };
	cout << "Matrix1:\n";
	PrintMatrix(Matrix1, 3, 3);
	PrintResult_IsSparceMatrix(Matrix1, 3, 3);

	cout << "\nMatrix2:\n";
	PrintMatrix(Matrix2, 3, 3);
	PrintResult_IsSparceMatrix(Matrix2, 3, 3);*/

	// Solution By [ Dr.Abu-Hadhoud ]
	/*int Matrix1[3][3] = { {0,0,12},{9,9,1},{0,0,9} };
	cout << "\nMatrix1:\n";
	PrintMatrix(Matrix1, 3, 3);
	if (IsSparseMatrix(Matrix1, 3, 3))
		cout << "\nYes: It is Sparse\n";
	else
		cout << "\nNo: It's NOT Sparse\n";*/

	// Resolution By [ Mo Ali ]: Update, user enter matrix Number.
	/*
	cout << setw(60) << "Problem_#13_Check Sparce Matrix: By user input :-)\n\n";
	int Matrix[3][3] = { {0, 0, 0}, {0 , 0, 0}, {0, 0, 0} };
	FillMatrix(Matrix, 3, 3);
	cout << "Matrix: \n";
	PrintMatrix(Matrix, 3, 3);

	PrintResult_IsSparceMatrix(Matrix, 3, 3);*/
	

//	return 0;
//}