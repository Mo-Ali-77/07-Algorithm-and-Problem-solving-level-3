#include<iostream>
#include <iomanip>
#include<string>
using namespace std;

/// <summary>
/// Problem_#22_Fibonacci Series with Recursoin
/// 
/// output:
/// 
/// Problem_#22_Fibonacci Series with Recursoin
///
///1 1 2 3 5 8 13 21 34 55
/// 
/// </summary>
/// <returns></returns>


// Solution By [Abu-Hadhoud ]
/*
void PrintFibonacciSeriesUsingRecursion(int Number, short Prev1, short Prev2)
{
	int FebNumber = 0;
	
	if (Number > 0)
	{
		FebNumber = Prev1 + Prev2;
		cout << FebNumber << " ";
		Prev2 = Prev1;
		Prev1 = FebNumber;
		PrintFibonacciSeriesUsingRecursion(Number - 1, Prev1, Prev2);
	}
}
*/

//int main()
//{
	// Solution By [Abu-Hadhoud ]
	//PrintFibonacciSeriesUsingRecursion(10, 0, 1);

//	return 0;
//}