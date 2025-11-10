#include<iostream>

using namespace std;

/// <summary>
/// Problem_#09_Print Middle Row and Col  of Matrix:
/// 
/// output:
/// 
/// Matrix1:
/// 08  09  06
/// 09  06  09
/// 02  05  02
/// 
/// Middle Row of Matrix1 is :
/// 09      06      09
/// 
/// Middle Col of Matrix1 is :
/// 09      06      05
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
}

void PrintMiddleRowMatrix(int Matrix[3][3], short Rows, short Cols)
{
	short MiddleRowMatrix = (short) Rows / 2;
	
	for (short j = 0; j < Cols; j++)
	{
		printf("%0*d", 2, Matrix[MiddleRowMatrix][j]);
		cout << "	";
	}

	cout << "\n";
}

void PrintMiddleColMatrix(int Matrix[3][3], short Rows, short Cols)
{
	short MiddleColMatrix = (short)Cols / 2;

	for (short i = 0; i < Rows; i++)
	{
		printf("%0*d", 2, Matrix[i][MiddleColMatrix]);
		cout << "	";
	}

	cout << "\n";
}

//void PrintMiddleColMatrix(int Matrix[3][3], short Rows, short Cols) // Format like Colument
//{
//	short MiddleColMatrix = (short)Cols / 2;
//
//	for (short i = 0; i < Rows; i++)
//	{
//		printf("%0*d", 2, Matrix[i][MiddleColMatrix]);
//		cout << "\n\n";
//	}
//}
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
void PrintMiddleRowOfMatrix(int arr[3][3], short Rows, short Cols)
{
	short MiddleRow = Rows / 2;
	for (short j = 0; j < Cols; j++)
	{
		printf(" %0*d ", 2, arr[MiddleRow][j]);
	}
	cout << "\n";
}
void PrintMiddleColOfMatrix(int arr[3][3], short Rows, short Cols)
{
	short MiddleCol = Cols / 2;
	for (short j = 0; j < Rows; j++)
	{
		printf(" %0*d ", 2, arr[j][MiddleCol]);
	}
	cout << "\n";
}
*/

//int main()
//{

	// Solution By [ Mo Ali ]
	/*
	cout << setw(50) << "Problem_#09_Print Middle Row and Col  of Matrix\n";
	srand((unsigned)time(NULL));

	int Matrix[3][3];

	FillMatrixWithRandomNumbers(Matrix, 3, 3);
	cout << "Matrix1:\n";
	PrintMatrix(Matrix, 3, 3);
	
	cout << "\nMiddle Row of Matrix1 is:\n";
	PrintMiddleRowMatrix(Matrix, 3, 3);

	cout << "\nMiddle Col of Matrix1 is:\n";
	PrintMiddleColMatrix(Matrix, 3, 3);*/

	// Solution By [ Dr.Abu-Hadhoud ]
	/*
	//Seeds the random number generator in C++, called only once
	srand((unsigned)time(NULL));
	int Matrix1[3][3];
	FillMatrixWithRandomNumbers(Matrix1, 3, 3);
	cout << "\nMatrix1:\n";
	PrintMatrix(Matrix1, 3, 3);
	cout << "\nMiddle Row of Matrix1 is:\n";
	PrintMiddleRowOfMatrix(Matrix1, 3, 3);
	cout << "\nMiddle Col of Matrix1 is:\n";
	PrintMiddleColOfMatrix(Matrix1, 3, 3);
	*/

//	return 0;
//}