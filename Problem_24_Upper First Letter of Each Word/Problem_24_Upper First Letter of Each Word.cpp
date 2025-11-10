#include<iostream>
#include <iomanip>
#include<string>
using namespace std;

/// <summary>
/// output:
/// 
/// Problem_#24_Upper First Letter of Each Word : Solution By[Mohammed Ali Al - Amoudi] : -)
/// 
/// Please enter your Stirng ?
/// mo ali al - Amoudi
/// 
/// String after conversion :
/// Mo Ali Al - Amoudi
/// 
/// </summary>
/// <returns></returns>


// Solution By [ Mo Ali ]
/*
enum LowerLetter
{ 
	a = 97, b = 98, c = 99, d = 100, e = 101,
	f = 102, g = 103, h = 104, i = 105, j = 106, k = 107,
	l = 108, m = 109, n = 110, o = 111, p = 112,
	q = 113, r = 114, s = 115, t = 116, u = 117,
	v = 118, w = 119, x = 120, y = 121, z = 122 
};

string ReadString(string Message)
{
	string FullString = "";
	cout << Message << "\n";
	getline(cin, FullString);

	return FullString;
}

char UpperLetter(char Letter)
{
	if (Letter >= 97 && Letter <= 122)
	{
		switch (Letter)
		{
		case LowerLetter::a:
			return 'A';
			break;
		case LowerLetter::b:
			return 'B';
			break;
		case LowerLetter::c:
			return 'C';
			break;
		case LowerLetter::d:
			return 'D';
			break;
		case LowerLetter::e:
			return 'E';
			break;
		case LowerLetter::f:
			return 'F';
			break;
		case LowerLetter::g:
			return 'G';
			break;
		case LowerLetter::h:
			return 'H';
			break;
		case LowerLetter::i:
			return 'I';
			break;
		case LowerLetter::j:
			return 'J';
			break;
		case LowerLetter::k:
			return 'K';
			break;
		case LowerLetter::l:
			return 'L';
			break;
		case LowerLetter::m:
			return 'M';
			break;
		case LowerLetter::n:
			return 'N';
			break;
		case LowerLetter::o:
			return 'O';
			break;
		case LowerLetter::p:
			return 'P';
			break;
		case LowerLetter::q:
			return 'Q';
			break;
		case LowerLetter::r:
			return 'R';
			break;
		case LowerLetter::s:
			return 'S';
			break;
		case LowerLetter::t:
			return 'T';
			break;
		case LowerLetter::u:
			return 'U';
			break; 
		case LowerLetter::v:
			return 'V';
			break;
		case LowerLetter::w:
			return 'W'; 
			break;
		case LowerLetter::x:
			return 'X';
			break;
		case LowerLetter::y:
			return 'Y';
			break;
		case LowerLetter::z:
			return 'Z';
			break;
		default :
			return 33;
		}
	}
	return Letter;
	
}

string UpperFirstLetterOfEachWord(string S1)
{
	bool IsFirstLetter = true;
	string FullString = "";
	for (short i = 0; i < S1.length(); i++)
	{
		if (S1[i] != ' ' && IsFirstLetter)
		{
			FullString += UpperLetter(S1[i]);
		}
		else
		{
			FullString += S1[i];
		}

		IsFirstLetter = (S1[i] == ' ' ? true : false);
	}
	return FullString;
}
*/

// Solution By [ Abu-Hadhoud ]
/*
string ReadString()
{
	string S1;
	cout << "Please Enter Your String?\n";
	getline(cin, S1);
	return S1;
}
string UpperFirstLetterOfEachWord(string S1)
{
	bool isFirstLetter = true;
	for (short i = 0; i < S1.length(); i++)
	{
		if (S1[i] != ' ' && isFirstLetter)
		{
			S1[i] = toupper(S1[i]);
		}
		isFirstLetter = (S1[i] == ' ' ? true : false);
	}
	return S1;
}
*/

//int main()
//{

	// Solution By [ Mo Ali ]
	
	/*cout << "\n" << setw(92) << "Problem_#24_Upper First Letter of Each Word:  Solution By [ Mohammed Ali Al- Amoudi ] :-)\n\n";
	string FullString = ReadString("Please enter your Stirng?");
	cout << "\nString after conversion:\n";
	FullString = UpperFirstLetterOfEachWord(FullString);
	cout << FullString << endl;*/


	// Solution By [ Abu-Hadhoud ]
	/*string S1 = ReadString();
	cout << "\nString after conversion:\n";
	S1 = UpperFirstLetterOfEachWord(S1);
	cout << S1 << endl;*/

//	return 0;
//}