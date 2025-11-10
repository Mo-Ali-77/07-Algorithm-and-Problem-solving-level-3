#include<iostream>
#include <iomanip>
using namespace std;

/// <summary>
/// Problem_#14_Check Scalar Matrix:
/// 
/// output:
/// 
///  Problem_#14_Check Scalar Matrix:  Solution By [ Mohammed Ali Al- Amoudi ] :-)
///  
///  Matrix1:
///  9   0   0
///  0   9   0
///  0   0   9
///  
///  YES : Matrix is Scalar.
///  
///  Matrix2 :
///  9   0   2
///  0   9   1
///  5   0   9
///  
///  NO : Matrix is NOT Scalar.
///  
///  Matrix2 :
///  9   1   2
///  8   9   1
///  5   6   9
///  
///  NO : Matrix is NOT Scalar.
/// 
/// </summary>
/// <returns></returns>


// Solution By [ Mo Ali ]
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
bool IsScalarMarix(int Matrix1[3][3], short Rows, short Cols)
{
	//check Diagonal elements are 1 and rest elements are 0
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			//check for diagonals element
			int CompareItemsInDiagonal = Matrix1[i][j];
			if (i == j && Matrix1[i][j] != CompareItemsInDiagonal)
			{
				return false;
			}
			//check for rest elements
			else if (i != j && Matrix1[i][j] != 0)
			{
				return false;
			}
		}
	}
	return true;
}

void PrintResult_IsScalarMarix(int Matrix[3][3], short Rows, short Cols)
{
	if (IsScalarMarix(Matrix, Rows, Cols))
	{
		cout << "\nYES: Matrix is Scalar.\n";
	}
	else
	{
		cout << "\nNO: Matrix is NOT Scalar.\n";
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
bool IsScalarMarix(int Matrix1[3][3], short Rows, short Cols)
{
	int FirstDiagElemement = Matrix1[0][0];
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			//check for diagonals element
			if (i == j && Matrix1[i][j] != FirstDiagElemement)
			{
				return false;
			}
			//check for rest elements
			else if (i != j && Matrix1[i][j] != 0)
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
	
	/*cout << setw(80) << "Problem_#14_Check Scalar Matrix:  Solution By [ Mohammed Ali Al- Amoudi ] :-)\n\n";

	int Matrix1[3][3] = { {9,0,0}, {0 ,9, 0}, { 0, 0, 9 } };
	cout << "Matrix1:\n";
	PrintMatrix(Matrix1, 3, 3);
	PrintResult_IsScalarMarix(Matrix1, 3, 3);
	cout << endl;

	int Matrix2[3][3] = { {9,0,2}, {0 ,9, 1}, { 5, 0, 9 } };
	cout << "Matrix2:\n";
	PrintMatrix(Matrix2, 3, 3);
	PrintResult_IsScalarMarix(Matrix2, 3, 3);
	cout << endl;

	int Matrix3[3][3] = { {9,1,2}, {8 ,9, 1}, { 5, 6, 9 } };
	cout << "Matrix2:\n";
	PrintMatrix(Matrix3, 3, 3);
	PrintResult_IsScalarMarix(Matrix3, 3, 3);
	cout << endl;*/

	// Solution By [ Dr.Abu-Hadhoud ]

	/*int Matrix1[3][3] = { {9,0,0},{0,9,0},{0,0,9} };
	cout << "\nMatrix1:\n";
	PrintMatrix(Matrix1, 3, 3);
	if (IsScalarMarix(Matrix1, 3, 3))
		cout << "\nYES: Matrix is scalar.";
	else
		cout << "\nNo: Matrix is NOT scalar.";*/


//	return 0;
//}