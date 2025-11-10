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

short CountEachWordInString(string S1)
{
	string Delim = " ";
	short pos = 0;
	string sWord;
	short Counter = 0;

	while (pos = S1.find(Delim) != std::string::npos)
	{
		sWord = S1.substr(0, pos);
		if (sWord != " ")
		{
			Counter++;
		}
		S1.erase(0, pos + Delim.length());
	}

	if (S1 != " ")
	{
		Counter++;
	}

	return Counter;
}
*/

// [Dr.Abu - Hadhoud]
/*
string ReadString()
{
	string S1;
	cout << "Please Enter Your String?\n";
	getline(cin, S1);
	return S1;
}
short CountWords(string S1)
{
	string delim = " "; // delimiter
	short Counter = 0;
	short pos = 0;
	string sWord; // define a string variable
	// use find() function to get the position of the delimiters
	while ((pos = S1.find(delim)) != std::string::npos)
	{
		sWord = S1.substr(0, pos); // store the word
		if (sWord != "")
		{
			Counter++;
		}
		//erase() until positon and move to next word.
		S1.erase(0, pos + delim.length());
	}
	if (S1 != "")
	{
		Counter++; // it counts the last word of the string.
	}
	return Counter;
}
*/

//int main()
//{
	// Solution By [ Mo Ali ]
	//cout << "\nThe Number of word in your string are: " << CountEachWordInString(ReadString("Please enter your string"));

	// [Dr.Abu - Hadhoud]
	/*string S1 = ReadString();
	cout << "\nThe number of words in your string is: ";
	cout << CountWords(S1);*/

//	return 0;
//}