#include <iostream>
#include <iomanip>
#include "Mo_Math.h"
using namespace std;

/// <summary>
/// 
/// Problem_#01_3×3 Matrix numbers:
/// 
/// Output:
/// The following is a 3x3 random matrix:
///	69  45  14
///	66   3  16
///	2  33  12
/// 
/// </summary>

// Solution By [ Mo Ali ]
/*
void FillDimensionalArrayWithRandomNumbers(int arrDymintion[3][3], int Rows, int Columnts)
{
	for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Columnts; j++)
		{
			arrDymintion[i][j] = Math::RandomNumber(1, 100);
		}
	}
}

void PrintDimensionalArray(int arrDymintion[3][3], int Rows, int Columnts)
{
	for (int i = 0; i < Rows; i++)
	{
		for (int j = 0; j < Columnts; j++)
		{
			printf("%0*d ", 2,  arrDymintion[i][j]);
			
		}
		cout << endl;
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
*/

//int main()
//{
	 // Solution By [ Mo Ali ]
	/*
	cout << setw(50) << "Problem_#01_3×3 Matrix numbers\n";
	srand((unsigned)time(NULL));
	int arr[3][3];
	FillDimensionalArrayWithRandomNumbers(arr, 3, 3);
	Math::RandomNumber(1, 100);
	cout << "The following is fill a 3 Mul 3 random matrix:\n";
	PrintDimensionalArray(arr, 3, 3);*/

	// Solution By [ Dr.Abu-Hadhoud ]
	
	////Seeds the random number generator in C++, called only once
	//srand((unsigned)time(NULL));
	//int arr[3][3];
	//FillMatrixWithRandomNumbers(arr, 3, 3);
	//cout << "\n The following is a 3x3 random matrix:\n";
	//PrintMatrix(arr, 3, 3);
	//system("pause>0");

//	return 0;
//}