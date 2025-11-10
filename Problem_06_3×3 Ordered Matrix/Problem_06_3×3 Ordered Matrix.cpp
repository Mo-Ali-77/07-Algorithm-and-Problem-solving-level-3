#include<iostream>
using namespace std;

/// <summary>
/// 
/// Problem_#06_3×3 Ordered Matrix:
/// 
/// output:
///	The following is ordered matrix :
///	1  2  3
///	4  5  6
///	7  8  9
/// 
/// </summary>

// Solution By [ Mo Ali ]
/*
void FillMatrixWithOrderNumber(int Matrix[3][3], short Rows, short Cols)
{
	int OrderNumber = 1;
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			Matrix[i][j] = OrderNumber;
			OrderNumber++;
		}
	}
}

void PrintMatrix(int Matrix[3][3], short Rows, short Cols)
{
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			cout << Matrix[i][j] << "    ";
		}
		cout << "\n";
	}
}
*/

// Solution By [ Abu-Hadhoud ]
/*
void FillMatrixWithOrderedNumbers(int arr[3][3], short Rows, short
	Cols)
{
	short Counter = 0;
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			Counter++;
			arr[i][j] = Counter;
		}
	}
}
void PrintMatrix(int arr[3][3], short Rows, short Cols)
{
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			cout << arr[i][j] << " ";
		}
		cout << "\n";
	}
}
*/


//int main()
//{

	// Solution By [ Mo Ali ]
	/*
	cout << setw(50) << "Problem_#06_3×3 Ordered Matrix\n";
	int Matrix[3][3];
	
	FillMatrixWithOrderNumber(Matrix, 3, 3);

	cout << "The following is ordered matrix:\n";
	PrintMatrix(Matrix, 3, 3);*/

	// Solution By [ Abu-Hadhoud ]
	/*int arr[3][3];
	FillMatrixWithOrderedNumbers(arr, 3, 3);
	cout << "\nThe following is a 3x3 ordered matrix:\n";
	PrintMatrix(arr, 3, 3);*/

//	return 0;
//}