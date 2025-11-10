#include<iostream>
#include <iomanip>
#include<string>
#include <vector>
using namespace std;

/// <summary>
/// output:
/// Original string :
/// Welcome to Yemen, Yemen is a nice country
/// 
/// Replace with match case:
/// 	Welcome to Yemen, Yemen is a nice country
/// 
/// Replace with dont match case:
/// 	Welcome to USA, USA is a nice country
/// 
/// </summary>
/// <returns></returns>

// Solution By [ Mo Ali ]
/*
string RemovePunctuations(string S1)
{
	string S2 = "";
	for (char& C : S1)
	{
		if (!ispunct(C)) // كانك تقول تجاهل الحرف الذي هو فاصلة او اي شي ثاني غير الحروف
		{
			S2 += C;
		}
	}
	return S2;
}
*/


// Solution By [ Dr.Abu-Haddhoud ]
/*
string RemovePunctuationsFromString(string S1)
{
	string S2 = "";
	for (short i = 0; i < S1.length(); i++)
	{
		if (!ispunct(S1[i]))
		{
			S2 += S1[i];
		}
	}
	return S2;
}
*/



//int main()
//{
	// Solution By [ Mo Ali ]
	/*string S1 = "Welcome to Yemen, Yemen is a nice country; it's amazing.";
	cout << "Original String:\n";
	cout << S1;
	cout << "\nPunnctuations Removed:\n";
	cout << RemovePunctuations(S1);*/

	// Solution By [ Dr.Abu-Haddhoud ]
	/*string S1 = "Welcome to Jordan, Jordan is a nice country; it's amazing.";
	cout << "Original String:\n" << S1;
	cout << "\n\nPauncuations Removed:\n" << RemovePunctuationsFromString(S1);*/

//	system("pause>0");
//}