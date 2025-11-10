#include<iostream>
#include <iomanip>
#include<string>
using namespace std;

/// <summary>
/// output:
/// 
/// Please enter your string ?
/// Mohammed Ali Al - Amoudi
/// 
/// Number of Vowels are : 10
/// 
/// </summary>
/// <returns></returns>

// Solution By [ Mo Ali ]
/*
string ReadString(string Message)
{
	string FullString = "";
	cout << Message << "\n";
	getline(cin, FullString);

	return FullString;
}

bool IsVowel(char Char1)
{
	Char1 = tolower(Char1);
	return (Char1 == 'a') || (Char1 == 'e') || (Char1 == 'i') || (Char1 == 'o') || (Char1 == 'u');
}

short CountVowels(string S1)
{
	short Counter = 0;
	for (short i = 0; i < S1.length(); i++)
	{
		if (IsVowel(S1[i]))
			Counter++;
	}

	return Counter++;
}
*/

// Solution By [ Dr. Abu-Hadhoud]
/*
string ReadString()
{
	string S1;
	cout << "\nPlease Enter Your String?\n";
	getline(cin, S1);
	return S1;
}
bool IsVowel(char Ch1)
{
	Ch1 = tolower(Ch1);
	return ((Ch1 == 'a') || (Ch1 == 'e') || (Ch1 == 'i') || (Ch1
		== 'o') || (Ch1 == 'u'));
}
short CountVowels(string S1)
{
	short Counter = 0;
	for (short i = 0; i < S1.length(); i++)
	{
		if (IsVowel(S1[i]))
			Counter++;
	}
	return Counter;
}
*/

//int main()
//{
	// Solution By [ Mo Ali ]
	/*string S1 = ReadString("Please enter your string?");

	cout << "\nNumber of Vowels are: " << CountVowels(S1) << endl;*/

	// Solution By [ Dr. Abu-Hadhoud]
	/*string S1 = ReadString();
	cout << "\nNumber of vowels is: " << CountVowels(S1);
	system("pause>0");*/

//	return 0;
//}