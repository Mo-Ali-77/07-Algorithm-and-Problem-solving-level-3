#include<iostream>
#include <iomanip>
using namespace std;

/// <summary>
/// Problem_#12_Check Typical Matrix:
/// 
/// output:
///  
/// Problem_#12_Check Typical Matrix:

/// Matrix1:
/// 07  09  10
/// 08  07  02
/// 02  06  05
/// 
/// 
/// Matrix2:
/// 02  10  02
/// 02  07  03
/// 03  04  07
/// 
/// 
/// NO : Matrices are NOT Typical.
/// 
/// </summary>
/// <returns></returns>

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
			Matrix[i][j] = RandomNumber(1, 10);
		}
	}
}

void PrintMatrix(int Matrix[3][3], short Rows, short Cols)
{
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			printf(" %0*d ", 2, Matrix[i][j]);
		}
		cout << "\n";
	}
	cout << "\n";
}


bool CheckTwoMatricesTypical(int Matrix1[3][3], int matrix2[3][3], short Rows, short Cols)
{
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			if (Matrix1[i][j] != matrix2[i][j])
			{
				return false;
			}
		}
	}

	return true;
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
			arr[i][j] = RandomNumber(1, 10);
		}
	}
}

void PrintMatrix(int arr[3][3], short Rows, short Cols)
{
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			printf(" %0*d ", 2, arr[i][j]);
			//cout << setw(3) << arr[i][j] << " ";
		}
		cout << "\n";
	}
}

bool AreTypicalMatrices(int Matrix1[3][3], int Matrix2[3][3],
	short Rows, short Cols)
{
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			if (Matrix1[i][j] != Matrix2[i][j])
			{
				return false;
			}
		}
	}
	return true;
}
*/

//int main()
//{

	// Solution By [ Mo Ali ]

	/*srand((unsigned)time(NULL));

	int Matrix1[3][3] , Matrix2[3][3];
	cout << setw(40) << "Problem_#12_Check Typical Matrix:\n";

	FillMatrixWithRandomNumbers(Matrix1, 3, 3);
	cout << "\nMatrix1:\n";
	PrintMatrix(Matrix1, 3, 3);
	

	FillMatrixWithRandomNumbers(Matrix2, 3, 3);
	cout << "\nMatrix2:\n";
	PrintMatrix(Matrix2, 3, 3);
	

	if (CheckTwoMatricesTypical(Matrix1, Matrix2, 3, 3))
	{
		cout << "\nYes: Matrices are Typical.\n";
	}
	else
	{
		cout << "\nNO: Matrices are NOT Typical.\n";
	}*/
	

	// Solution By [ Dr.Abu-Hadhoud ]
	/*
	//Seeds the random number generator in C++, called only once
	srand((unsigned)time(NULL));
	int Matrix1[3][3], Matrix2[3][3];
	FillMatrixWithRandomNumbers(Matrix1, 3, 3);
	cout << "\nMatrix1:\n";
	PrintMatrix(Matrix1, 3, 3);
	FillMatrixWithRandomNumbers(Matrix2, 3, 3);
	cout << "\nMatrix2:\n";
	PrintMatrix(Matrix2, 3, 3);
	if (AreTypicalMatrices(Matrix1, Matrix2, 3, 3))
		cout << "\nYES: both martices are typical.";
	else
		cout << "\nNo: martices are NOT typical.";
	*/

//	return 0;
//}