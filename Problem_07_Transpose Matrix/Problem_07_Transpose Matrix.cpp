#include<iostream>
using namespace std;

/// <summary>
/// 
/// Problem_#07_Transpose Matrix
/// 
/// output:
/// The following is a 3x3 Ordered matrix :
/// 1 2 3
/// 4 5 6
/// 7 8 9
/// 
/// The following is a 3x3 Transpose matrix :
/// 1 4 7
/// 2 5 8
/// 3 6 9
/// 
/// </summary>

// Solution By [ Mo Ali ]
/*
void FillMatrixWithOrderedNumbers(int Matrix[3][3], short Rows, short Cols)
{
	short Counter = 0;
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			Counter++;
			Matrix[i][j] = Counter;
		}
	}
}

void Swap(int &Number1, int &Number2)
{
	int Temp = 0;
	Temp = Number1;
	Number1 = Number2;
	Number2 = Temp;
}

void TransposeMatrix(int Matrix[3][3], short Rows, short Cols)
{
	
	for (short i = 0; i < Rows; i += 2)
	{
		for (short j = 1; j < Cols; j++)
		{
			Swap(Matrix[i][j], Matrix[j][i]);
		}
	}
}


void PrintMatrix(int Matrix[3][3], short Rows, short Cols)
{
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			cout << Matrix[i][j] << " ";
		}
		cout << "\n";
	}
}
*/

// Solution By [ Abu-Hadhoud ]
/*
void FillMatrixWithOrderedNumbers(int Matrix[3][3], short Rows, short Cols)
{
	short Counter = 0;
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			Counter++;
			Matrix[i][j] = Counter;
		}
	}
}
void PrintMatrix(int Matrix[3][3], short Rows, short Cols)
{
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			cout << Matrix[i][j] << " ";
		}
		cout << "\n";
	}
}

void TransposeMatrix(int Matrix[3][3], int MatrixTransposed[3][3], short Rows, short Cols)
{
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			MatrixTransposed[i][j] = Matrix[j][i];
		}
	}
}
*/

//int main()
//{
	// Solution By [ Mo Ali ]
	/*
	cout << setw(50) << "Problem_#07_Transpose Matrix\n";
	int Matrix[3][3];
	
	FillMatrixWithOrderedNumbers(Matrix, 3, 3);
	cout << "\nThe following is a 3x3 Ordered matrix:\n";
	PrintMatrix(Matrix, 3, 3);
	cout << "\nThe following is a 3x3 Transpose matrix:\n";
	TransposeMatrix(Matrix, 3, 3);
	PrintMatrix(Matrix, 3, 3);*/
	
	// Solution By [ Abu-Hadhoud ]
	/*int Matrix[3][3], MatrixTransposed[3][3];

	FillMatrixWithOrderedNumbers(Matrix, 3, 3);
	cout << "\nThe following is a 3x3 Ordered matrix:\n";
	PrintMatrix(Matrix, 3, 3);
	cout << "\nThe following is a 3x3 Transpose matrix:\n";
	TransposeMatrix(Matrix, MatrixTransposed, 3, 3);
	PrintMatrix(MatrixTransposed, 3, 3);*/

//	return 0;
//}