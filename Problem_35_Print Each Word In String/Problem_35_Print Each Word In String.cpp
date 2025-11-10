#include<iostream>
#include <iomanip>
#include<string>
using namespace std;

/// <summary>
/// output:
/// 
/// Please Enter Your String ?
/// Mo Ali Al - Amoudi
/// 
/// Your string wrords are :
/// 
/// Mo
/// Ali
/// Al - Amoudi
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

void PrintWordOfFullString(string S1)
{
	string Word = "";
	for (short i = 0; i < S1.length(); i++)
	{
		if (S1[i] != ' ')
		{
			Word += S1[i];
		}
		else
		{
			cout << Word << endl;
			Word = "";
		}
	}
	cout << Word << endl;

}
*/

// Solution By [ Dr. Abu-Hadhoud]
/*
string ReadString()
{
	string S1;
	cout << "Please Enter Your String?\n";
	getline(cin, S1);
	return S1;
}

void PrintEachWordInString(string S1)
{
	string delim = " "; // delimiter
	cout << "\nYour string wrords are: \n\n";
	short pos = 0;
	string sWord; // define a string variable
	// use find() function to get the position of the delimiters
	while ((pos = S1.find(delim)) != std::string::npos)
	{
		sWord = S1.substr(0, pos); // store the word
		if (sWord != "")
		{
			cout << sWord << endl;
		}
		S1.erase(0, pos + delim.length()); 
		/* erase() until
		positon and move to next word. 
	}
	if (S1 != "")
	{
		cout << S1 << endl; // it print last word of the string.
	}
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

void PrintEachWordInString(string S1)
{
	string Delim = " ";
	short pos = 0;
	string sWord;

	cout << "\nYour String word are:\n\n";

	while ((pos = S1.find(Delim)) != std::string::npos)
	{
		sWord = S1.substr(0, pos);
		if (sWord != " ")
		{
			cout << sWord << endl;
		}

		S1.erase(0, pos + Delim.length());
	}

	if (S1 != " ")
	{
		cout << S1 << endl;
	}
}
*/

//int main()
//{
	// Solution By [ Mo Ali ]
	/*string S1 = ReadString("Please enter your string?");

	cout << "\nYour string words are:\n";
	PrintWordOfFullString(S1);*/


	// Solution By [ Dr. Abu-Hadhoud]
	//PrintEachWordInString(ReadString());


	// After Practs:
	//PrintEachWordInString(ReadString("Please enter your String?"));


//	return 0;
//}