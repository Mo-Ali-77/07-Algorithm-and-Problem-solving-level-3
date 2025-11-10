#include<iostream>
#include <iomanip>
using namespace std;
/// <summary>
/// Problem_#10_Sum of Matrix:
/// 
/// output:
/// Problem_#10 : Sum all Item of Matrix

/// Matrix1:
/// 02  08  05
/// 01  10  05
/// 09  09  03
/// 
/// Sum of all item of Matrix = 52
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
*/


//int main()
//{

	// Solution By [ Mo Ali ]

	/*int Matrix[3][3];
	cout << setw(30) << "Problem_#10 : Sum all Item of Matrix\n";
	FillMatrixWithRandomNumbers(Matrix, 3, 3);
	cout << "\nMatrix1:\n";
	PrintMatrix(Matrix, 3, 3);

	cout << "Sum of all item of Matrix = " << SumAllItemsofMatrix(Matrix, 3, 3) << endl;*/



	// Solution By [ Dr.Abu-Hadhoud ]
	//Seeds the random number generator in C++, called only once
	/*srand((unsigned)time(NULL));
	int Matrix1[3][3];
	FillMatrixWithRandomNumbers(Matrix1, 3, 3);
	cout << "\nMatrix1:\n";
	PrintMatrix(Matrix1, 3, 3);
	cout << "\nSum of Matrix1 is: " << SumOfMatrix(Matrix1, 3, 3);*/


//	return 0;
//}