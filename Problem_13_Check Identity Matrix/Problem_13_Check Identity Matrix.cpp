#include<iostream>
#include <iomanip>
using namespace std;

/// <summary>
/// Problem_#13_Check Identity Matrix:
/// 
/// output:
/// 
/// Matrix1:
/// 1   0   0
/// 0   1   0
/// 0   0   1
/// 
/// YES: Matrix is identity.
/// 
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

bool IsDiagmaMatrix(int Matrix[3][3], short Rows, short Cols)
{
	short j = 0;
	for (short i = 0; i < Rows; i++, j++)
	{
		if (Matrix[i][j] != 1)
		{
			return false;
		}
	}

	return true;
}

bool CheckIdentityMatrix(int Matrix[3][3], short Rows, short Cols)
{
	short NotEqual_0 = 0;
	if (IsDiagmaMatrix(Matrix, 3, 3))
	{
		for (short i = 0; i < Rows; i++)
		{
			for (short j = 0; j < Cols; j++)
			{
				if (Matrix[i][j] == 0)
				{
					continue;
				}
				else
				{
					NotEqual_0++;
				}

			}
		}

		if (NotEqual_0 == Rows)
		{
			return true;
		}
	}
	
	return false;
}

void CheckResult(int Matrix[3][3], short Rows, int Cols)
{
	if (CheckIdentityMatrix(Matrix, Rows, Cols))
	{
		cout << "Yes: Matrix are Identity.\n";
	}
	else
	{
		cout << "NO: Matrix are NOT Identity.\n";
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
bool IsIdentityMarix(int Matrix1[3][3], short Rows, short Cols)
{
	//check Diagonal elements are 1 and rest elements are 0
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			//check for diagonals element
			if (i == j && Matrix1[i][j] != 1)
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

// Solution By[Mo Ali]
// After Practic: Updat problem, User Inputs:
/*
// Declarations:
void PrintMatrix(int[3][3], short, short);

int ReadNumberInMatrix(string Message, short Position1, short Position2)
{
	int Number;
	cout << Message << " [" << Position1 << "][" << Position2 << "]\n";
	cin >> Number;
	while (cin.fail())
	{
		cin.clear();
		cin.ignore(std::numeric_limits < std::streamsize>::max(), '\n');
		
		cout << "Invalid Number, Enter a valid one?\n";
		cin >> Number;
	}

	return Number;
}

void FillMatrix(int Matrix[3][3], short Rows, short Cols)
{
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			Matrix[i][j] = ReadNumberInMatrix("Please, enter a number? in position", i, j);
			PrintMatrix(Matrix, 3, 3);
			cout << "\n";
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

bool IsIdentityMatrix(int Matrix[3][3], short Rows, short Cols)
{
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			if (i == j && Matrix[i][j] != 1)
			{
				return false;
			}
			else if (i != j && Matrix[i][j] != 0)
			{
				return false;
			}
		}
	}

	return true;
}

void PrintResult_IsIdentityMatrix(int Matrix[3][3], short Rows, short Cols)
{
	if (IsIdentityMatrix(Matrix, Rows, Cols))
	{
		cout << "YES: Matrix is Identity.\n";
	}
	else
	{
		cout << "NO: Matrix is NOT Identity.\n";
	}
}
*/

//int main()
//{
	// Solution By [ Mo Ali ]
	/*
	srand((unsigned)time(NULL));

	int Matrix1[3][3];

	int Matrix2[3][3] = { {1, 0, 0},
						  {0, 1, 0}, 
						  {0, 0, 1} };

	int Matrix3[3][3] = { {1, 0, 1},
						  {0, 1, 0},
						  {2, 0, 1} };
	cout << setw(40) << "Problem_#13_Check Identity Matrix:\n";

	FillMatrixWithRandomNumbers(Matrix1, 3, 3);
	cout << "\nMatrix1:\n";
	PrintMatrix(Matrix1, 3, 3);
	CheckResult(Matrix1, 3, 3);

	cout << "\nMatrix2:\n";
	PrintMatrix(Matrix2, 3, 3);
	CheckResult(Matrix2, 3, 3);

	cout << "\nMatrix3:\n";
	PrintMatrix(Matrix3, 3, 3);
	CheckResult(Matrix3, 3, 3);
	*/

	// Solution By [ Dr.Abu-Hadhoud ]
	/*
	//int Matrix1[3][3]={{1,2,3},{4,5,6},{7,8,9}};
	int Matrix1[3][3] = { {1,0,0},{0,1,0},{0,0,1} };
	cout << "\nMatrix1:\n";
	PrintMatrix(Matrix1, 3, 3);
	if (IsIdentityMarix(Matrix1, 3, 3))
		cout << "\nYES: Matrix is identity.";
	else
		cout << "\nNo: Matrix is NOT identity.";
	*/

	// Solution By[Mo Ali]
	// After Practic: Updat problem, User Inputs By [ Mo Ali ]
	/*cout << setw(60) << "Problem_#13_Check Identity Matrix: By user input :-)\n\n";

	int Matrix[3][3] = { {0,0,0},{0,0,0},{0,0,0} };
	cout << "Matrix, before inputs:\n";
	PrintMatrix(Matrix, 3, 3);

	FillMatrix(Matrix, 3, 3);

	cout << "Matrix, after inputs:\n";
	PrintMatrix(Matrix, 3, 3);

	cout << "\nAfter check:\n";
	PrintResult_IsIdentityMatrix(Matrix, 3, 3);*/

//	return 0;
//}