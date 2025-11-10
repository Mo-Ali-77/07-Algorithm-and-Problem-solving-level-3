#include<iostream>
#include <iomanip>
#include<string>
using namespace std;

/// <summary>
/// output:
/// 
/// Problem_#29_Count Small and Capital Letters : Solution By[Mohammed Ali Al - Amoudi] : -)
/// 
/// Please enter a Character ?
/// U
/// 
/// YES Letter 'U' is Vowel.
/// 
/// </summary>
/// <returns></returns>

// Solution By [ Mo Ali ]
/*
enum enSmallVowel {a ='a', e = 'e', i = 'i', o = 'o', u = 'u' };

enum enCapitalVowel {A = 'A', E = 'E', I = 'I', O = 'O', U = 'U' };

char ReadChar(string Message)
{
	char Letter;
	cout << Message << "\n";
	cin >> Letter;
	while ((Letter < 65 || Letter > 90) && (Letter < 97 || Letter > 122))
	{
		cout << "\nInvalid Char, Please enter Valid one?\n";
		cin >> Letter;
	}

	return Letter;
}

bool IsVowel(char C1)
{
	if (islower(C1))
	{
		switch (C1)
		{
		case enSmallVowel::a:
			return true;

		case enSmallVowel::e:
			return true;

		case enSmallVowel::i:
			return true;

		case enSmallVowel::o:
			return true;

		case enSmallVowel::u:
			return true;
		}
	}
	else if(isupper(C1))
	{
		switch (C1)
		{
		case enCapitalVowel::A:
			return true;

		case enCapitalVowel::E:
			return true;

		case enCapitalVowel::I:
			return true;

		case enCapitalVowel::O:
			return true;

		case enCapitalVowel::U:
			return true;
		}
	}
	
	return false;
	
}

void PrintResult(char Char1)
{
	if (IsVowel(Char1))
	{
		cout << "\nYES Letter '" << Char1 << "' is Vowel.\n";
	}
	else
	{
		cout << "\nNO Letter '" << Char1 << "' is NOT Vowel.\n";
	}
}
*/

// Solution By [ Dr. Abu-Hadhoud ]
/*
char ReadChar()
{
	char Ch1;
	cout << "\nPlease Enter a Character?\n";
	cin >> Ch1;
	return Ch1;
}

bool IsVowel(char Char1)
{
	Char1 = tolower(Char1);
	return (Char == 'a') || (Char == 'e') || (Char == 'i') || (Char == 'o') || (Char == 'u');
}
*/



//int main()
//{

	// Solution By [ Mo Ali ]

	/*char Char1 = ReadChar("Please enter a Character?");
	PrintResult(Char1);;*/
	
	// Solution By [ Dr. Abu-Hadhoud ]

	/*char Ch1 = ReadChar();
	if (IsVowel(Ch1))
		cout << "\nYES Letter \'" << Ch1 << "\' is vowel";
	else
		cout << "\nNO Letter \'" << Ch1 << "\' is NOT vowel";
	system("pause>0");*/

//	return 0;
//}