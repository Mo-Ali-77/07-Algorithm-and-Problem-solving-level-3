#include<iostream>
#include <iomanip>
using namespace std;

/// <summary>
/// 
/// Sum of Each Col in Matrix in Another Array.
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

// Solution By [ Mo Ali ]
/*
int RandomNumber(int From, int To)
{
	//Function to generate a random number
	int randNum = rand() % (To - From + 1) + From;
	return randNum;
}

void FillMatrixWithRandomNumbers(int Matrix[3][3], short Rows, short Cols)
{
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			Matrix[i][j] = RandomNumber(1, 100);
		}
	}
}

void PrintMatrix(int Matrix[3][3], short Rows, short Cols)
{
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			cout << setw(3) << Matrix[i][j] << " ";
		}
		cout << "\n";
	}
}

int ColSum(int Matrix[3][3], short Rows, short ColNumber)
{
	int Sum = 0;
	for (short j = 0; j < Rows; j++)
	{
		Sum += Matrix[j][ColNumber];
	}

	return Sum;
}

void SaveColSumInArray(int arrSum[3], int Matrix[3][3], short Rows, short Cols)
{
	for (short i = 0; i < Cols; i++)
	{
		arrSum[i] = ColSum(Matrix, Rows, i);
	}
}

void PrintEachColsSumInArray(int arr[3], short Cols)
{
	cout << "\nthe following are the sum of each Col in the matrix:\n";
	for (short j = 0; j < Cols; j++)
	{
		cout << "Col " << j + 1 << " sum = " << arr[j] << endl;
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
int ColSum(int arr[3][3], short Rows, short ColNumber)
{
	int Sum = 0;
	for (short i = 0; i <= Rows - 1; i++)
	{
		Sum += arr[i][ColNumber];
	}
	return Sum;
}
void SumMatixColsInArry(int arr[3][3], int arrSum[3], short Rows, short Cols)
{
	for (short i = 0; i < Cols; i++)
	{
		arrSum[i] = ColSum(arr, Rows, i);
	}
}
void PrintColsSumArray(int arr[3], short length)
{
	cout << "\nThe the following are the sum of each col in thematrix:\n";
		for (short i = 0; i < length; i++)
		{
			cout << " Col " << i + 1 << " Sum = " << arr[i] << endl;
		}
}
*/

//int main()
//{
	// Solution By [ Mo Ali ]
	/*
	cout << setw(50) << "Problem_#05_Sum Each Col in Matrix in another Array\n";
	srand((unsigned)time(NULL));

	int Matrix[3][3], arr[3];
	FillMatrixWithRandomNumbers(Matrix, 3, 3);
	cout << "The foThe following is a 3x3 random matrix:\n";
	PrintMatrix(Matrix, 3, 3);

	SaveColSumInArray(arr, Matrix, 3, 3);
	PrintEachColsSumInArray(arr, 3);
	*/


	// Solution By [ Dr.Abu-Hadhoud ]
	
	////Seeds the random number generator in C++, called only once
	//srand((unsigned)time(NULL));
	//int arr[3][3];
	//int arrSum[3];
	//FillMatrixWithRandomNumbers(arr, 3, 3);
	//cout << "\nThe following is a 3x3 random matrix:\n";
	//PrintMatrix(arr, 3, 3);
	//SumMatixColsInArry(arr, arrSum, 3, 3);
	//PrintColsSumArray(arrSum, 3);

//	return 0;
//}