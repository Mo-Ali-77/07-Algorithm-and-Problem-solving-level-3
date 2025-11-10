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

string ReplaceWord(string S1, string OldWord, string NewWord)
{
	vector <string> vStirng = SplitString(S1, " ");
	vector <string>::iterator iter = vStirng.begin();
	S1 = "";

	while (iter != vStirng.end())
	{
		if (*iter == OldWord)
		{
			*iter = NewWord;
			S1 += *iter + " ";
			++iter;
		}
		else
		{
			S1 += *iter + " ";
			++iter;
		}
	}

	S1 = TrimRight(S1);

	return S1;
}
*/

// Solution By [ Dr.Abu-Haddhoud ]
/*
string ReplaceWordInStringUsingBuiltInFunction(string S1, string StringToReplace, string sRepalceTo)
{
	short pos = S1.find(StringToReplace);
	while (pos != std::string::npos)
	{
		S1 = S1.replace(pos, StringToReplace.length(), sRepalceTo);
		pos = S1.find(StringToReplace);//find next
	}
	return S1;
}
*/

//int main()
//{
	// Solution By [ Mo Ali ]
	/*string S1 = "Welcome to Yemen , Yemen is a nice country";

	cout << "Origial string:\n";
	cout << S1 << "\n";
	cout << "String after Replace:\n";
	cout << ReplaceWord(S1, "Yemen", "USA");*/

	// Solution By [ Dr.Abu-Haddhoud ]
	/*string S1 = "Welcome to Jordan , Jordan is a nice country";
	string StringToReplace = "Jordan";
	string ReplaceTo = "USA";
	cout << "\nOrigial String\n" << S1;
	cout << "\n\nString After Replace:";
	cout << "\n" << ReplaceWordInStringUsingBuiltInFunction(S1, StringToReplace, ReplaceTo);*/

//	system("pause>0");
//}