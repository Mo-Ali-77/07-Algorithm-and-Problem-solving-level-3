#include<iostream>
#include <iomanip>
using namespace std;

/// <summary>
/// Problem_#17_Number Exists in Matrix:
/// 
/// output:
/// Problem_#16_Check Sparce Matrix:  Solution By [ Mohammed Ali Al- Amoudi ] :-)

/// 
/// 
/// </summary>
/// <returns></returns>
 
// Solution By [ Mo Ali ]
/*
int ReadNumber(string Message)
{
	int Number;
	cout << Message;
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

bool IsExistsNumberInMatrix(int Matrix[3][3], int Number, short Rows, short Cols)
{
	
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			if (Number == Matrix[i][j])
			{
				return true;
			}
		}
	}
	return false;
}

void PrintResult_IsExistsNumberInMatrix(int Matrix[3][3], int Number, short Rows, short Cols)
{
	if (IsExistsNumberInMatrix(Matrix, Number, Rows, Cols))
	{
		cout << "\nYES: It is there.\n";
	}
	else
	{
		cout << "\nNO: It is NOT there.\n";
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
short CountNumberInMatrix(int Matrix1[3][3], int Number, short
	Rows, short Cols)
{
	short NumberCount = 0;
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			if (Matrix1[i][j] == Number)
			{
				NumberCount++;
			};
		}
	}
	return NumberCount;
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
*/

//int main() 
//{

	// Solution By [ Mo Ali ]
	/*srand((unsigned)time(NULL));
	cout << "\n" << setw(60) << "Problem_#17_Number Exists in Matrix:-)\n\n";

	int Matrix[3][3] = { {0, 0, 0}, {0 , 0, 0}, {0, 0, 0} };
	
	FillMatrixWithRandomNumbers(Matrix, 3, 3);
	cout << "Matrix: \n";
	PrintMatrix(Matrix, 3, 3);

	int Number = ReadNumber("Please, Enter number to look for in matrix? ");
	PrintResult_IsExistsNumberInMatrix(Matrix, Number, 3, 3);*/

	// Solution By [ Dr.Abu-Hadhoud ]
	/*
	int Matrix1[3][3] = { {77,5,12},{22,20,1},{1,0,9} };
	cout << "\nMatrix1:\n";
	PrintMatrix(Matrix1, 3, 3);
	int Number;
	cout << "\nPlease Enter the number to look for in matrix? ";
	cin >> Number;
	//Using Count is a slower method
	if (CountNumberInMatrix(Matrix1, Number, 3, 3) > 0)
		cout << "\nYes it is there.\n";
	else
		cout << "\nNo: It's NOT there.\n";
	//This is faster mthod
	if (IsNumberInMatrix(Matrix1, Number, 3, 3))
		cout << "\nYes it is there.\n";
	else
		cout << "\nNo: It's NOT there.\n";
	*/


//	return 0;
//}
