#include<iostream>
#include <iomanip>
#include<string>
#include <vector>
using namespace std;

/// <summary>
/// output:
/// 
/// Please enter your string ?
/// Mohammed Ali Al - Amoudi
/// 
/// Token = 3
/// Mohammed
/// Ali
/// Al - Amoudi
/// 
/// </summary>
/// <returns></returns>

// Solution By [ Mo Ali ] // First I cont solve this problem, but after two hourse showed solve it.Then I can solve it
/*
string ReadString(string Message)
{
	string FullString = "";
	cout << Message << "\n";
	getline(cin, FullString);

	return FullString;
}

vector <string> Split(string S1, string delimiter = " ")
{
	vector <string> vSplit;
	string sWord;
	short pos = 0;
	while ((pos = S1.find(delimiter)) != std::string::npos)
	{
		sWord = S1.substr(0, pos);
		if (sWord != "")
		{
			vSplit.push_back(sWord);
		}
		S1.erase(0, pos + delimiter.length());
	}

	if (S1 != "")
	{
		vSplit.push_back(S1);
	}

	return vSplit;
}
*/

// Solution By [ Dr. Abu-Hadhoud ]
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
*/

//int main()
//{
	// Solution By [ Mo Ali ]
	/*vector <string> vSpl;
	string S1 = ReadString("Please enter your string?");

	vSpl = Split(S1, " ");
	cout << "\nToken = " << vSpl.size() << endl;

	for (string& Item : vSpl)
	{
		cout << Item << endl;
	}*/
	//cout << endl;
	//string S2 = "Mohammed,Ali,Alaa,Ahmed";
	//vSpl = Split(S2, ",");
	//for (string& Item : vSpl)
	//{
	//	cout << Item << endl;
	//}


	// Solution By [ Dr. Abu-Hadhoud ]
	/*vector<string> vString;
	vString = SplitString(ReadString(), " ");
	cout << "\nTokens = " << vString.size() << endl;
	for (string& s : vString)
	{
		cout << s << endl;
	}*/

//	return 0;
//}