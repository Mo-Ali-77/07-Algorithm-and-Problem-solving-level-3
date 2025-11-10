#include<iostream>
#include <iomanip>
using namespace std;

/// <summary>
/// Problem_#15_Count Number in Matrix:
/// 
/// output:
/// 
/// Problem_#15_Count Number in Matrix:  Solution By [ Mohammed Ali Al- Amoudi ] :-)
///
/// Matrix1:
/// 9   0   4
/// 5   9   0
/// 9   0   9
/// Enter the number to count in matrix ? 9
/// 
/// Number 9 count in matrix is 4 time(s)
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

		cout << "Invalid Number, Enter a valid one? ";
		cin >> Number;
	}

	return Number;
}

int CountNumberInMatrix(int Matrix[3][3],int Number, short Rows, short Cols)
{
	short NumberRepeated = 0;
	for (short i = 0; i < Rows; i++)
	{
		for (short j = 0; j < Cols; j++)
		{
			if (Number == Matrix[i][j])
			{
				NumberRepeated++;
			}
		}
	}
	return NumberRepeated;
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
short CountNumberInMatrix(int Matrix1[3][3], int Number, short Rows, short Cols)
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
*/


//int main()
//{
	// Solution By [ Mo Ali ]
	/*cout << setw(85) << "\nProblem_#15_Count Number in Matrix:  Solution By [ Mohammed Ali Al- Amoudi ] :-)\n\n";
	int Matrix1[3][3] = { {9,0,4},{5,9,0},{9,0,9} };

	cout << "Matrix1:\n";
	PrintMatrix(Matrix1, 3, 3);
	int Number = ReadNumber("Enter the number to count in matrix? ");
	cout << "\nNumber " << Number << " count in matrix is " << CountNumberInMatrix(Matrix1, Number, 3, 3) << " time(s)\n";*/

	// Solution By [ Dr.Abu-Hadhoud ]

	/*int Matrix1[3][3] = { {9,1,12},{0,9,1},{0,9,9} };
	cout << "\nMatrix1:\n";
	PrintMatrix(Matrix1, 3, 3);
	int Number;
	cout << "\nEnter the number to count in matrix? ";
	cin >> Number;
	cout << "\nNumber " << Number << " count in matrix is "
		<< CountNumberInMatrix(Matrix1, Number, 3, 3);*/

//	return 0;
//}