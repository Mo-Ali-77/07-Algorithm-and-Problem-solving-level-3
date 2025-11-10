#include<iostream>
#include <iomanip>
using namespace std;

/// <summary>
/// Sum of Each Row in Matrix in Array.
/// 
/// output:
/// The foThe following is a 3x3 random matrix:
///	62  89  12
///	67  10  73
///	41  44  33
///	
///	The following is Sum Rows of a 3x3 random matrix :
///	Row 1 Sum = 163
///	Row 2 Sum = 150
///	Row 3 Sum = 118
/// 
/// </summary>

/// Solution By [ Mo Ali ]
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

int RowSum(int arr[3][3], short RowNumber, short Cols)
{
	int Sum = 0;
	for (short i = 0; i < Cols; i++)
	{
		Sum += arr[RowNumber][i];
	}

	return Sum;
}

void StorageRowSumInoneDimentionArray(int arrStoreRowsSum[3],int arr[3][3], short Row, short Cols)
{
	
	for (short i = 0; i < Row; i++)
	{
		arrStoreRowsSum[i] = RowSum(arr, i, Cols);
	}
}

void PrintArray(int arr[3], short Length)
{
	for (short i = 0; i < Length; i++)
	{
		cout << "Row " << i + 1 << " Sum = " << arr[i] << endl;
	}
}
*/

/// Solution By [ Abu-Hadhoud ]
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

int RowSum(int arr[3][3], short RowNumber, short Cols)
{
	int Sum = 0;
	for (short j = 0; j <= Cols - 1; j++)
	{
		Sum += arr[RowNumber][j];
	}
	return Sum;
}

void SumMatixRowsInArry(int arr[3][3], int arrSum[3], short Rows, short Cols)
{
	for (short i = 0; i < Rows; i++)
	{
		arrSum[i] = RowSum(arr, i, Cols);
	}
}

void PrintRowsSumArray(int arr[3], short Rows)
{
	cout << "\nThe following are the sum of each row in the matrix:\n";
		for (short i = 0; i < Rows; i++)
		{
			cout << " Row " << i + 1 << " Sum = " << arr[i] << endl;
		}
}
*/

//int main()
//{
	/// Solution By [ Mo Ali ]
	/*
	cout << setw(50) << "Problem_#03_Sum Each Row in Matrix in Array\n";
	srand((unsigned)time(NULL));

	int arr[3][3], arrStoreRowsSum[3];

	FillMatrixWithRandomNumbers(arr, 3, 3);

	cout << "\nThe following is a 3x3 random matrix:\n";
	PrintMatrix(arr, 3, 3);

	StorageRowSumInoneDimentionArray(arrStoreRowsSum, arr, 3, 3);

	cout << "\nThe following is Sum Rows of a 3x3 random matrix:\n";
	PrintArray(arrStoreRowsSum, 3);
	*/

	/// Solution By [ Abu-Hadhoud ]
	/*
	//Seeds the random number generator in C++, called only once
	srand((unsigned)time(NULL));
	int arr[3][3];
	int arrSum[3];
	FillMatrixWithRandomNumbers(arr, 3, 3);
	cout << "\nThe following is a 3x3 random matrix:\n";
	PrintMatrix(arr, 3, 3);
	SumMatixRowsInArry(arr, arrSum, 3, 3);
	PrintRowsSumArray(arrSum, 3);
	*/

//	return 0;
//}