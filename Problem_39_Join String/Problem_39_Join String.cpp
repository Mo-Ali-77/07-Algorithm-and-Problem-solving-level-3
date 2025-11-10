#include<iostream>
#include <iomanip>
#include<string>
#include <vector>
using namespace std;

/// <summary>
/// output:
/// 
/// Vector after join :
/// Mohammed; Ali; Alamoudi
/// 
/// </summary>
/// <returns></returns>

// Solution By [ Mo Ali ]
/*
string Join(vector<string> vString, string Separator)
{
	string S1 = "";
	for (string& Item : vString)
	{
		S1 += Item + Separator;
	}

	return S1.substr(0,S1.length() - Separator.length());
}
*/

// Solution By [ Dr.Abu-Hadhoud ]
/*
string JoinString(vector<string> vString, string Delim)
{
	string S1 = "";
	for (string& s : vString)
	{
		S1 = S1 + s + Delim;
	}
	return S1.substr(0, S1.length() - Delim.length());
}
*/

//int main()
//{
	// Solution By [ Mo Ali ]
	/*vector<string> S1{ "Mohammed", "Ali", "Alamoudi" };
	cout << "Vector after join:\n";
	cout << Join(S1, "77");
	system("pause>0");*/

	// Solution By [ Dr.Abu-Hadhoud ]
	/*vector<string> vString = { "Mohammed","Faid","Ali","Maher" };
	cout << "\nVector after join: \n";
	cout << JoinString(vString, " ");
	system("pause>0");*/

//	return 0;
//}