#include<iostream>
#include <iomanip>
#include<string>
using namespace std;

/// <summary>
/// output:
/// 
/// Problem_#23_Print First Letter of Each Word:  Solution By [ Mohammed Ali Al- Amoudi ] :-)
/// 
/// Please enter Full String ?
/// Mohammed Ali Ali - Amoudi Studing In @programming Advices
/// 
/// M
/// A
/// A
/// S
/// I
/// @
/// A
/// 
/// </summary>
/// <returns></returns>


// Solution By [ Mo Ali ]
/*
string ReadFullString(string Message)
{
	string FullString = "";
	cout << "\n" << Message << "\n";
	getline(cin, FullString);

	return FullString;
}

void PrintFirstLetterOfEachWord(string FullString)
{
	const char  FirstLetter = FullString[0];

	cout << "\n" << FirstLetter << "\n";
	for (short i = 1; i < FullString.length() - 1; i++)
	{
		if (FullString[i] == ' ')
		{
			cout << FullString[i + 1] << "\n";
		}
	}
}
*/

// Solution By [ Abu-Hadhoud ]
/*
string ReadString(string Message)
{
	string FullString = "";
	cout << Message << "\n";
	getline(cin, FullString);

	return FullString;
}

void PrintFirstLetterOfEachWord(string S1)
{
	bool IsFirstLetter = true;

	for (short i = 0; i < S1.length() - 1; i++)
	{
		if (S1[i] != ' ' && IsFirstLetter)
		{
			cout << S1[i] << "\n";
		}
		IsFirstLetter = (S1[i] == ' ' ? true : false);
	}
}
*/


//int main()
//{
	// Solution By [ Mo Ali ]
	/*cout << "\n" << setw(92) << "Problem_#23_Print First Letter of Each Word:  Solution By [ Mohammed Ali Al- Amoudi ] :-)\n";

	string ReadMessage = ReadFullString("Please enter Full String?");
	PrintFirstLetterOfEachWord(ReadMessage);*/

	// Solution By [ Abu-Hadhoud ]
	//PrintFirstLetterOfEachWord(ReadString("Please enter Full String?"));

//	return 0;
//}