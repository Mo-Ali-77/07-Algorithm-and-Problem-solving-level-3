#include<iostream>
#include <iomanip>
using namespace std;

/// <summary>
/// Problem_#08_Multiply Two Matrices_
/// 
/// output:
/// 
/// Matrix1:
/// 02      08      05
/// 01      10      05
/// 09      09      03
/// 
/// Matrix2:
/// 05      06      06
/// 02      08      02
/// 02      06      03
/// 
/// Result:
/// 10      48      30
/// 02      80      10
/// 18      54      09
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
void FillMatrixWithRandomNumbers(int arr[3][3], short Rows, short Cols)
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
			printf("%0*d", 2, arr[i][j]);
			cout << "	";
		}
		cout << "\n";
	}
}

void MultiplyTwoMatrices(int Matrix1[3][3], int Matrix2[3][3], int ResultMartix[3][3], short Rows, short Cols)
{
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			ResultMartix[i][j] = (Matrix1[i][j] * Matrix2[i][j]);
		}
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
void MultiplyMatrix(int Matrix1[3][3], int Matrix2[3][3],
	int MatrixResults[3][3], short Rows, short Cols)
{
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			MatrixResults[i][j] = Matrix1[i][j] *
				Matrix2[i][j];
		}
	}
}
*/

//int main()
//{
	// Solution By [ Mo Ali ]
	/*
	cout << setw(50) << "Problem_#08_Multiply Two Matrices_\n";
	srand((unsigned)time(NULL));

	int Matrix1[3][3], Matrix2[3][3], ResultMatrix[3][3];

	cout << setw(37) << "Problem_#08_Multiply Two Matrices:\n\n";

	FillMatrixWithRandomNumbers(Matrix1, 3, 3);
	cout << "Matrix1:\n";
	PrintMatrix(Matrix1, 3, 3);

	FillMatrixWithRandomNumbers(Matrix2, 3, 3);
	cout << "\nMatrix2:\n";
	PrintMatrix(Matrix2, 3, 3);

	MultiplyTwoMatrices(Matrix1, Matrix2, ResultMatrix, 3, 3);
	cout << "\nResult:\n";
	PrintMatrix(ResultMatrix, 3, 3);*/

	// Solution By [ Dr.Abu-Hadhoud ]
	/*
	//Seeds the random number generator in C++, called only once
	srand((unsigned)time(NULL));
	int Matrix1[3][3], Matrix2[3][3], MatrixResults[3][3];
	FillMatrixWithRandomNumbers(Matrix1, 3, 3);
	cout << "\nMatrix1:\n";
	PrintMatrix(Matrix1, 3, 3);
	FillMatrixWithRandomNumbers(Matrix2, 3, 3);
	cout << "\nMatrix2:\n";
	PrintMatrix(Matrix2, 3, 3);
	MultiplyMatrix(Matrix1, Matrix2, MatrixResults, 3, 3);
	cout << "\nResults:\n";
	PrintMatrix(MatrixResults, 3, 3);
	*/

//	return 0;
//}