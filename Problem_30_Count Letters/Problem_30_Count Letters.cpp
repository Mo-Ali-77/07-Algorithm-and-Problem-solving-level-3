#include<iostream>
#include <iomanip>
#include<string>
using namespace std;
/// <summary>
/// output:
/// 
/// Problem_#30_Count Letters :  Solution By [ Mohammed Ali Al- Amoudi ] :-)
/// 
/// Please enter your string ?
/// Mohammed Ali Al - Amoudi
/// 
/// Please enter a Character ?
/// A
/// 
/// Letter 'A' Count = 3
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
*/

// Solution By [ Dr. Abu-Hadhoud ]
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
*/

//int main()
//{
	// Solution By [ Mo Ali ]
	/*cout << "\n" << setw(75) << "Problem_#30_Count Letters :  Solution By [ Mohammed Ali Al- Amoudi ] :-)\n\n";
	string ReadFromUser = ReadString("Please enter your string?");
	char ReadCharFromUser = ReadChar("\nPlease enter a Character?");
	short Count_Letter = CountLetter(ReadFromUser, ReadCharFromUser);
	cout << "\nLetter '" << ReadCharFromUser << "' Count = " << Count_Letter << endl;*/


	// Solution By [ Dr. Abu-Hadhoud ]

	/*string S1 = ReadString();
	char Ch1 = ReadChar();
	cout << "\nLetter \'" << Ch1 << "\' Count = " << CountLetter(S1, Ch1);*/



//	return 0;
//}