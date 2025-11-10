#include<iostream>
#include <iomanip>
#include<string>
#include <vector>
using namespace std;

/// <summary>
/// output:
/// Please enter your string ?
/// Mohammed Ali Alamoudi
/// 
/// String after reversing word :
/// Alamoudi Ali Mohammed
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

vector<string> SplitString(string S1, string Delim)
{
	vector<string> vString;
	short pos = 0;
	string sWord; // define a string variable
	// use find() function to get the position of the delimiters
	while ((pos = S1.find(Delim)) != std::string::npos)
	{
		sWord = S1.substr(0, pos); // store the word
		if (sWord != "")
		{
			vString.push_back(sWord);
		}
		S1.erase(0, pos + Delim.length());
		// erase() until
		// positon and move to next word. 
	}
	if (S1 != "")
	{
		vString.push_back(S1); // it adds last word of the string.
	}
	return vString;
}

string TrimRight(string S1)
{
	for (short i = S1.length() - 1; i > 0; i--)
	{
		if (S1[i] != ' ')
		{
			return S1.substr(0, i + 1);
		}
	}
	return "";
}

string ReverseWords(string S1)
{
	vector<string> vString = SplitString(S1, " ");
	vector<string>::iterator iter = vString.end();
	string Reverse = "";
	while (iter != vString.begin())
	{
		--iter;
		Reverse += *iter + " ";
	}

	return TrimRight(Reverse); // or return Rev
}
*/


// Solution By [ Dr.Abu-Haddhoud ]
/*
string ReadString()
{
	string S1;
	cout << "Please Enter Your String?\n";
	getline(cin, S1);
	return S1;
}
vector<string> SplitString(string S1, string Delim)
{
	vector<string> vString;
	short pos = 0;
	string sWord; // define a string variable
	// use find() function to get the position of the delimiters
	while ((pos = S1.find(Delim)) != std::string::npos)
	{
		sWord = S1.substr(0, pos); // store the word
		if (sWord != "")
		{
			vString.push_back(sWord);
		}
		S1.erase(0, pos + Delim.length()); 
		// erase() until
		// positon and move to next word. 
	}
	if (S1 != "")
	{
		vString.push_back(S1); // it adds last word of the string.
	}
	return vString;
}
string ReverseWordsInString(string S1)
{
	vector<string> vString;
	string S2 = "";
	vString = SplitString(S1, " ");
	// declare iterator
	vector<string>::iterator iter = vString.end();
	while (iter != vString.begin())
	{
		--iter;
		S2 += *iter + " ";
	}
	S2 = S2.substr(0, S2.length() - 1); //remove last space.
	return S2;
}
*/


//int main()
//{
	// Solution By [ Mo Ali ]
	/*string S1 = ReadString("Please enter your string?");

	cout << "\nString after reversing word:\n";
	cout << ReverseWords(S1);*/

	// Solution By [ Dr.Abu-Haddhoud ]
	/*string S1 = ReadString();
	cout << "\n\nString after reversing words:";
	cout << "\n" << ReverseWordsInString(S1);*/

//	system("pause>0");
//}