#include<iostream>
#include <iomanip>
#include<string>
using namespace std;

/// <summary>
/// Problem_#20_Palindrom Matrix: Solution By [ Mohammed Ali Al- Amoudi ] :-)
/// 
/// output:
/// 
/// Problem_#20_Palindrom Matrix:  Solution By [ Mohammed Ali Al- Amoudi ] :-)

///1 1 2 3 5 8 13 21 34 55
/// 
/// </summary>
/// <returns></returns>


// Solution By [ Mo Ali ]
/*
void FibonacciSeriesFrom_1ToN(int Number)
{
	int Prev2 = 1, Prev1 = 1, FebNumber = 0;
	cout << Prev2 << " " << Prev1 << " ";
	for (int i = 1; i < Number - 1; i++)
	{
		FebNumber = Prev1 + Prev2;
		cout << FebNumber << " ";
		Prev2 = Prev1;
		Prev1 = FebNumber;
		
	}
}
*/

// Solution By [ Dr.Abu-Hadhoud ]
/*
void PrintFibonacciUsingLoop(short Number)
{
	int FebNumber = 0;
	int Prev2 = 0, Prev1 = 1;
	cout << "1 ";
	for (short i = 2; i <= Number; ++i)
	{
		FebNumber = Prev1 + Prev2;
		cout << FebNumber << " ";
		Prev2 = Prev1;
		Prev1 = FebNumber;
	}
}
*/

//int main()
//{
	// Solution By [ Mo Ali ]
	/*cout << "\n" << setw(92) << "Problem_#20_Palindrom Matrix:  Solution By [ Mohammed Ali Al- Amoudi ] :-)\n\n";
	FibonacciSeriesFrom_1ToN(10);
	cout << endl;*/

	// Solution By [ Dr.Abu-Hadhoud ]
	/*PrintFibonacciUsingLoop(10);*/

//	return 0;
//}