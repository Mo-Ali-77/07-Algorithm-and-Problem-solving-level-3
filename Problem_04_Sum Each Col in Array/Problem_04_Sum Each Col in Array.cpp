#include<iostream>
#include <iomanip>
using namespace std;

/// <summary>
/// Sum Each Coi in Array.
/// 
/// output:
/// The following is a 3x3 random matrix:
///	44  38  25
///	1   84  35
///	12   6  35
///	
///	The the following are the sum of each colument in thematrix :
///	Col 1 Sum = 57
///	Col 2 Sum = 128
///	Col 3 Sum = 95
/// 
/// </summary>
/// <param name="From"></param>
/// <param name="To"></param>
/// <returns></returns>
/// 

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

int ColSum(int arr[3][3], short ColNumber, short Rows)
{
	int Sum = 0;

	for (short i = 0; i < Rows; i++)
	{
		Sum += arr[i][ColNumber];
	}

	return Sum;
}

void PrintEachColsSum(int arr[3][3], short Rows, short Cols)
{
	cout << "\nThe the following are the sum of each colument in thematrix:\n";
	for (short i = 0; i < Cols; i++)
	{
		cout << "Col " << i + 1 << " Sum = " << ColSum(arr, i, Rows) << endl;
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
int ColSum(int arr[3][3], short Rows, short ColNumber)
{
	int Sum = 0;
	for (short i = 0; i <= Rows - 1; i++)
	{
		Sum += arr[i][ColNumber];
	}
	return Sum;
}
void PrintEachColSum(int arr[3][3], short Rows, short Cols)
{
	cout << "\nThe the following are the sum of each col in thematrix:\n";
		for (short j = 0; j < Cols; j++)
		{
			cout << " Col " << j + 1 << " Sum = " <<
				ColSum(arr, Rows, j) << endl;
		}
}
*/


//int main()
//{
	// Solution By [ Mo Ali ]
	/*
	cout << setw(50) << "Problem_#04_Sum Each Col in Array\n";
	//Seeds the random number generator in C++, called only once
	srand((unsigned)time(NULL));
	int arr[3][3];
	FillMatrixWithRandomNumbers(arr, 3, 3);
	cout << "\nThe following is a 3x3 random matrix:\n";
	PrintMatrix(arr, 3, 3);
	PrintEachColsSum(arr, 3, 3);
	*/


	// Solution By [ Dr.Abu-Hadhoud ]
	/*
	//Seeds the random number generator in C++, called only once
	srand((unsigned)time(NULL));
	int arr[3][3];
	FillMatrixWithRandomNumbers(arr, 3, 3);
	cout << "\nThe following is a 3x3 random matrix:\n";
	PrintMatrix(arr, 3, 3);
	PrintEachColSum(arr, 3, 3);
	*/


//	return 0;
//}