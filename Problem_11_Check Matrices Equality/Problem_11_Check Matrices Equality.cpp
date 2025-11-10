#include<iostream>
#include <iomanip>
using namespace std;

/// <summary>
/// Problem_#11_Check Matrices Equality:
/// 
/// output:
///     Problem_#11_Check Matrices Equality
///
/// Matrix1:
/// 10  10  04
/// 10  02  05
/// 10  03  02
/// 
/// Sum all items of Matrix = 56
/// 
/// Matrix2 :
/// 03  08  01
/// 08  10  09
/// 04  02  05
/// 
/// Sum all items of Matrix = 50
/// 
/// NO: Matrices are NOT equal.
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

int SumAllItemsofMatrix(int Matrix[3][3], short Rows, short Cols)
{
	short SumItems = 0;

	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			SumItems += Matrix[i][j];
		}
	}

	return SumItems;
}

bool CheckTwoMatricesEquality(int Matrix1[3][3], int matrix2[3][3], short Rows, short Cols)
{
	return (SumAllItemsofMatrix(Matrix1, 3, 3) == SumAllItemsofMatrix(matrix2, 3, 3));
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
int SumOfMatrix(int Matrix1[3][3], short Rows, short Cols)
{
	int Sum = 0;
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			Sum += Matrix1[i][j];
		}
	}
	return Sum;
}
bool AreEqualMatrices(int Matrix1[3][3], int Matrix2[3][3], short
	Rows, short Cols)
{
	return (SumOfMatrix(Matrix1, Rows, Cols) ==
		SumOfMatrix(Matrix2, Rows, Cols));
}
*/

//int main()
//{

	// Solution By [ Mo Ali ]
	/*srand((unsigned)time(NULL));

	int Matrix1[3][3] , Matrix2[3][3];
	cout << setw(40) << "Problem_#11_Check Matrices Equality\n";

	FillMatrixWithRandomNumbers(Matrix1, 3, 3);
	cout << "\nMatrix1:\n";
	PrintMatrix(Matrix1, 3, 3);
	cout << "Sum all items of Matrix = " << SumAllItemsofMatrix(Matrix1, 3, 3) << "\n";

	FillMatrixWithRandomNumbers(Matrix2, 3, 3);
	cout << "\nMatrix2:\n";
	PrintMatrix(Matrix2, 3, 3);
	cout << "Sum all items of Matrix = " << SumAllItemsofMatrix(Matrix2, 3, 3) << "\n";

	if (CheckTwoMatricesEquality(Matrix1, Matrix2, 3, 3))
	{
		cout << "\nYes: Matrices are Equal.\n";
	}
	else
	{
		cout << "\nNO: Matrices are NOT equal.\n";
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
	if (AreEqualMatrices(Matrix1, Matrix2, 3, 3))
		cout << "\nYES: both martices are equal.";
	else
		cout << "\nNo: martices are NOT equal.";
	*/

//	return 0;
//}