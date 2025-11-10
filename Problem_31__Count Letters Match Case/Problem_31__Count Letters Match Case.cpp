#include<iostream>
#include <iomanip>
#include<string>
using namespace std;

/// <summary>
/// output:
/// 
/// Problem_#31__Count Letters (Match Case): Solution By[Mohammed Ali Al - Amoudi] : -)

/// Please Enter Your String ?
/// Mohammed Ali Al - Amoudi
/// 
/// Please Enter a Character ?
/// a
/// 
/// Letter 'a' Count = 1
/// Letter 'a' Or 'A'  Count = 4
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

short CountLetter(string S1, char Letter)
{
	short Counter = 0;
	for (short i = 0; i < S1.length(); i++)
	{
		if (S1[i] == Letter)
			Counter++;
	}
	return Counter;
}

short CountLetterMatchCase(string S1, char Letter)
{
	short Counter = 0;
	for (short i = 0; i < S1.length(); i++)
	{
		if (S1[i] == Letter || (S1[i] == toupper(Letter) || S1[i] == tolower(Letter)))
			Counter++;
	}
	return Counter;
}*/

// Solution By [ Dr.Abu-Hadhoud ] 
/*
string ReadString()
{
	string S1;
	cout << "\nPlease Enter Your String?\n";
	getline(cin, S1);
	return S1;
}
char ReadChar()
{
	char Ch1;
	cout << "\nPlease Enter a Character?\n";
	cin >> Ch1;
	return Ch1;
}
char InvertLetterCase(char char1)
{
	return isupper(char1) ? tolower(char1) : toupper(char1);
}
short CountLetter(string S1, char Letter, bool MatchCase = true)
{
	short Counter = 0;
	for (short i = 0; i < S1.length(); i++)
	{
		if (MatchCase)
		{
			if (S1[i] == Letter)
				Counter++;
		}
		else
		{
			if (tolower(S1[i]) == tolower(Letter))
				Counter++;
		}
	}
	return Counter;
}
*/

// After Practs:
/*
string ReadString(string Message)
{
	string FullString = "";
	cout << Message << "\n";
	getline(cin, FullString);

	return FullString;
}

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

char InvertLetterCase(char char1)
{
	return isupper(char1) ? tolower(char1) : toupper(char1);
}

short CountLetter(string S1, char Char1, bool MatchCase = true)
{
	short Counter = 0;
	for (short i = 0; i < S1.length(); i++)
	{
		if (MatchCase)
		{
			if (S1[i] == Char1)
				Counter++;
		}
		else
		{
			if (tolower(S1[i]) == tolower(Char1))
				Counter++;
		}
	}
	return Counter;
}
*/


//int main()
//{
	// Solution By [ Mo Ali ]
	/*cout << "\n" << setw(75) << "Problem_#30_Count Letters :  Solution By [ Mohammed Ali Al- Amoudi ] :-)\n\n";
	string ReadFromUser = ReadString("Please enter your string?");
	char ReadCharFromUser = ReadChar("\nPlease enter a Character?");

	short Count_Letter = CountLetter(ReadFromUser, ReadCharFromUser);
	cout << "\nLetter '" << ReadCharFromUser << "' Count = " << Count_Letter << endl;

	short CountLetter_MatchCase = CountLetterMatchCase(ReadFromUser, ReadCharFromUser);
	char ReverseUserInput = (isupper(ReadCharFromUser) ? tolower(ReadCharFromUser) : toupper(ReadCharFromUser));

	cout << "\nLetter '" << ReadCharFromUser << "' Or '" << ReverseUserInput << "' Count = " << CountLetter_MatchCase << endl;*/


	// Solution By [ Dr. Abu-Hadhoud ]
	/*string S1 = ReadString();
	char Ch1 = ReadChar();
	cout << "\nLetter \'" << Ch1 << "\' Count = " <<
		CountLetter(S1, Ch1);
	cout << "\nLetter \'" << Ch1 << "\' ";
	cout << "Or \'" << InvertLetterCase(Ch1) << "\' ";
	cout << " Count = " << CountLetter(S1, Ch1, false);*/

	// After Practs:

	/*string S1 = ReadString("Please enter your string?");
	char Char1 = ReadChar("Please enter a Charactor?");

	cout << "Letter '" << Char1 << "' Count = " << CountLetter(S1, Char1) << "\n";
	cout << "Letter '" << Char1 << "' or '" << InvertLetterCase(Char1) << "' Count = " << CountLetter(S1, Char1, false) << endl;*/

//	return 0;
//}