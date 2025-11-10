#include<iostream>
#include <iomanip>
#include<string>
using namespace std;

/// <summary>
/// output:
/// 
/// String     =    Mohammed Ali Alamoudi
/// Trim Left  =Mohammed Ali Alamoudi
/// Trim Right =    Mohammed Ali Alamoudi
/// Trim       =Mohammed Ali Alamoudi
/// 
/// </summary>
/// <returns></returns>

// Solution By [ Mo Ali ]
/*
string TrimLeft(string S1)
{
	short Counter = 0;
	if (S1[0] != ' ' && S1[0] != '\t')
	{
		return S1;
	}
	for (short i = 0; i < S1.length(); i++)
	{
		if (S1[i] == ' ' || S1[i] == '\t')
		{
			Counter++;
		}
		else
		{
			return S1.erase(0, Counter);
		}
	}
}

string TrimRight(string S1)
{
	short Counter = 0;
	short const LastIndex = S1.length() - 1;
	short DowenFromLastIndex = LastIndex;
	
	if (LastIndex != ' ' && LastIndex != '\t')
	{
		return S1;
	}
	for (short i = 0; i < S1.length(); i++)
	{
		if (S1[DowenFromLastIndex] == ' ' || S1[DowenFromLastIndex] == '\t')
		{
			Counter++;
		}
		else
		{
			return S1.erase(LastIndex - Counter, LastIndex);
		}
		DowenFromLastIndex--;
	}
}

string Trim(string S1)
{
	return TrimLeft(TrimRight(S1));
}
*/

// Solution By [ Dr.Abu-Haddhoud ]
/*
string TrimLeft(string S1)
{
	for (short i = 0; i < S1.length(); i++)
	{
		if (S1[i] != ' ')
		{
			return S1.substr(i, S1.length() - i);
		}
	}
	return "";
}

string TrimRight(string S1)
{
	for (short i = S1.length()- 1 ; i > 0; i--)
	{
		if (S1[i] != ' ')
		{
			return S1.substr(0, i + 1);
		}
	}
	return "";
}

string Trim(string S1)
{
	return (TrimLeft(TrimRight(S1)));
}
*/

//int main()
//{
	// Solution By [ Mo Ali ]
	/*string S1 = "    Mohammed Ali Alamoudi    ";
	cout << "String     =" << S1 << endl;
	cout << "Trim Left  =" << TrimLeft(S1) << endl;
	cout << "Trim Right =" << TrimRight(S1) << endl;
	cout << "Trim       =" << Trim(S1) << endl;*/

	// Solution By [ Dr.Abu-Haddhoud ]

	/*string S1 = "     Mohammed Abu-Hahdoud     ";
	cout << "\nString      = " << S1;
	cout << "\n\nTrim Left   = " << TrimLeft(S1);
	cout << "\nTrim Right  = " << TrimRight(S1);
	cout << "\nTrim        = " << Trim(S1);
	system("pause>0");*/


//	return 0;
//}