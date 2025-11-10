#include<iostream>
#include <iomanip>
using namespace std;

/// <summary>
///
/// Problem_#02_Sum Each Row in Matrix:
/// 
/// Output:
/// The following is a 3x3 random matrix :
/// 48  89  78
/// 99  46  76
/// 32  52  82
/// 
/// The the following are the sum of each row in thematrix :
/// Row 1 Sum = 215
/// Row 2 Sum = 221
/// Row 3 Sum = 166
/// 
/// </summary>

// Solution By [ Mo Ali ]
/*
int RandomNumber(int From, int To)
{
	//Function to generate a random number
	int randNum = rand() % (To - From + 1) + From;
	return randNum;
}

void FillMatrixWithRandomNumbers(int arr[3][3], short Rows, short Cols)
{
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			arr[i][j] = RandomNumber(1, 100);
		}
	}
}

void PrintMatrix(int arr[3][3], short Rows, short Cols)
{
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			cout << setw(3) << arr[i][j] << " ";
		}
		cout << "\n";
	}
}

void PrinOnlySumRowstMatrix(int arr[3][3], short Rows, short Cols)
{
	int Sum = 0;
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			Sum += arr[i][j];
		}
		cout << "Row " << i + 1 <<" Sum = " << Sum << endl;
		Sum = 0;
	}
}
*/

// Solution By [ Dr.Abu-Hadhoud ]
/*
int RandomNumber(int From, int To)
{
	//Function to generate a random number
	int randNum = rand() % (To - From + 1) + From;
	return randNum;
}

void FillMatrixWithRandomNumbers(int arr[3][3], short Rows, short
	Cols)
{
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			arr[i][j] = RandomNumber(1, 100);
		}
	}
}

void PrintMatrix(int arr[3][3], short Rows, short Cols)
{
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			cout << setw(3) << arr[i][j] << " ";
		}
		cout << "\n";
	}
}

int RowSum(int arr[3][3], short RowNumber, short Cols)
{
	int Sum = 0;
	for (short j = 0; j <= Cols - 1; j++)
	{
		Sum += arr[RowNumber][j];
	}
	return Sum;
}
void PrintEachRowSum(int arr[3][3], short Rows, short Cols)
{
	cout << "\nThe the following are the sum of each row in thematrix:\n";
		for (short i = 0; i < Rows; i++)
		{
			cout << " Row " << i + 1 << " Sum = " << RowSum(arr, i, Cols) << endl;
		}
}
*/

//int main()
//{
	// Solution By [ Mo Ali ]
	/*
	cout << setw(50) << "Problem_#02_Sum Each Row in Matrix\n";
	// Solution By [ Mo Ali ]

	srand((unsigned)time(NULL));

	int arr[3][3];
	FillMatrixWithRandomNumbers(arr, 3, 3);
	cout << "The following is a 3 Mul 3 random Matrix:\n";
	PrintMatrix(arr, 3, 3);
	cout << "The following are the Sum of each Row in Matrix:\n";
	PrinOnlySumRowstMatrix(arr, 3, 3);
	*/

	
	// Solution By [ Dr.Abu-Hadhoud ]
	/*
	//Seeds the random number generator in C++, called only once
	srand((unsigned)time(NULL));
	int arr[3][3];
	FillMatrixWithRandomNumbers(arr, 3, 3);
	cout << "\nThe following is a 3x3 random matrix:\n";
	PrintMatrix(arr, 3, 3);
	PrintEachRowSum(arr, 3, 3);
	*/

//	return 0;
//}