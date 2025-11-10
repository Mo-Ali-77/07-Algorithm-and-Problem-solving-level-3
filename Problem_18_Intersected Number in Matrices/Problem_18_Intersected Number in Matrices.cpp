#include<iostream>
#include <iomanip>
using namespace std;

/// <summary>
/// Problem_#18_Intersected Number in Matrices:
/// 
/// output:
/// Problem_#18_Intersected Number in Matrices:  Solution By [ Mohammed Ali Al- Amoudi ] :-)
/// 
/// Matrix1:
/// 77   5  12
/// 22  20   1
/// 1   0   9
/// Matrix2 :
/// 	5  80  90
/// 	22  77   1
/// 	10   8  33
/// 
/// Intersected Number are :
/// 77  5  22  1  1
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

bool IsNumberInMatrix(int Matrix1[3][3], int Number, short Rows, short Cols)
{
	short NumberCount = 0;
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			if (Matrix1[i][j] == Number)
			{
				return true;
			};
		}
	}
	return false;
}


void IntersectedNumberInMatrix(int Matrix1[3][3],int Matrix2[3][3], short Rows, short Cols)
{
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			if (IsNumberInMatrix(Matrix2, Matrix1[i][j], Rows, Cols))
			{
				cout << Matrix1[i][j] << "  ";
			}
		}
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
bool IsNumberInMatrix(int Matrix1[3][3], int Number, short Rows,
	short Cols)
{
	short NumberCount = 0;
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			if (Matrix1[i][j] == Number)
			{
				return true;
			};
		}
	}
	return false;
}
void PrintIntersectedNumbers(int Matrix1[3][3], int Matrix2[3][3],
	short Rows, short Cols)
{
	int Number;
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			Number = Matrix1[i][j];
			if (IsNumberInMatrix(Matrix2, Number, Rows, Cols))
			{
				cout << setw(3) << Number << " ";
			}
		}
	}
}
*/

//int main()
//{
	// Solution By [ Mo Ali ]
	/*cout << "\n" << setw(92) << "Problem_#18_Intersected Number in Matrices:  Solution By [ Mohammed Ali Al- Amoudi ] :-)\n\n";

	int Matrix1[3][3] = { {77, 5, 12}, {22, 20, 1}, {1, 0, 9} };
	int Matrix2[3][3] = { {5, 80, 90}, {22, 77, 1}, {10, 8, 33} };

	cout << "Matrix1: \n";
	PrintMatrix(Matrix1, 3, 3);
	cout << "Matrix2: \n";
	PrintMatrix(Matrix2, 3, 3);

	cout << "\nIntersected Number are:\n";
	IntersectedNumberInMatrix(Matrix1, Matrix2, 3, 3);
	system("pause>0");*/


	// Solution By [ Dr.Abu-Hadhoud ]
	/*int Matrix1[3][3] = { {77,5,12},{22,20,1},{1,0,9} };
	int Matrix2[3][3] = { {5,80,90},{22,77,1},{10,8,33} };
	cout << "\nMatrix1:\n";
	PrintMatrix(Matrix1, 3, 3);
	cout << "\nMatrix2:\n";
	PrintMatrix(Matrix2, 3, 3);
	cout << "\nIntersected Numbers are: \n\n";
	PrintIntersectedNumbers(Matrix1, Matrix2, 3, 3);
	system("pause>0");*/
	
//	return 0;
//}