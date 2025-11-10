#include<iostream>
#include <iomanip>
using namespace std;

/// <summary>
/// Problem_#19_Min and Max Number in Matrix: Solution By [ Mohammed Ali Al- Amoudi ] :-)
/// 
/// output:
///   Problem_#18_Intersected Number in Matrices:  Solution By [ Mohammed Ali Al- Amoudi ] :-)

/// Matrix:
/// 77   5  12
/// 22  20   6
/// 14   3   9
/// 
/// Minimum Number is : 3
/// 
/// Maximum Number is : 77
/// 
/// </summary>
/// <returns></returns>

// Solution By [ Mo Ali ]
/*
int MaxNumberInMatrix(int Matrix[3][3], short Rows, short Cols)
{
	int Max = Matrix[0][0];

	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			if (Matrix[i][j] > Max)
			{
				Max = Matrix[i][j];
			}
		}
	}
	return Max;
}

int MinNumberInMatrix(int Matrix[3][3], short Rows, short Cols)
{
	int Min = Matrix[0][0];

	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			if (Matrix[i][j] < Min)
			{
				Min = Matrix[i][j];
			}
		}
	}
	return Min;
}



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
int MinNumberInMatrix(int Matrix1[3][3], short Rows, short Cols)
{
	int Min = Matrix1[0][0];
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			if (Matrix1[i][j] < Min)
			{
				Min = Matrix1[i][j];
			}
		}
	}
	return Min;
}
int MaxNumberInMatrix(int Matrix1[3][3], short Rows, short Cols)
{
	int Max = Matrix1[0][0];
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			if (Matrix1[i][j] > Max)
			{
				Max = Matrix1[i][j];
			}
		}
	}
	return Max;
}
*/

//int main()
//{
	// Solution By [ Mo Ali ]
	/*cout << "\n" << setw(92) << "Problem_#19_Min and Max Number in Matrix:  Solution By [ Mohammed Ali Al- Amoudi ] :-)\n\n";

	int Matrix[3][3] = { {77, 5, 12}, {22, 20, 6}, {14, 3, 9} };
	cout << "Matrix:\n";
	PrintMatrix(Matrix, 3, 3);

	cout << "\nMinimum Number is: " << MinNumberInMatrix(Matrix, 3, 3) << "\n";
	cout << "\nMaximum Number is: " << MaxNumberInMatrix(Matrix, 3, 3) << endl;

	system("pause>0");*/


	// Solution By [ Dr.Abu-Hadhoud ]
	/*int Matrix1[3][3] = { {77,5,12},{22,20,6},{14,3,9} };
	cout << "\nMatrix1:\n";
	PrintMatrix(Matrix1, 3, 3);
	cout << "\nMinimum Number is: ";
	cout << MinNumberInMatrix(Matrix1, 3, 3);
	cout << "\n\nMax Number is: ";
	cout << MaxNumberInMatrix(Matrix1, 3, 3);
	system("pause>0");*/



	
//}