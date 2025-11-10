#include<iostream>
#include <iomanip>
#include<string>
using namespace std;

/// <summary>
/// output:
/// 
/// Program_#25_Lower First Letter of Each Word : Solution By[Mohammed Ali Al - Amoudi] : -)
/// 
/// Please enter your Stirng ?
/// Mo Ali Al-Amoudi
/// 
/// String after conversion :
/// mo ali al-Amoudi
/// 
/// </summary>
/// <returns></returns>


// Solution By [ Mo Ali ]
/*
enum UpperLetter
{
	A = 65, B, C, D, E, F, G , H , I, J , K, L ,M ,N ,O , P, Q, R ,S ,T ,U, V, W, X, Y , Z
};

string ReadString(string Message)
{
	string FullString = "";
	cout << Message << "\n";
	getline(cin, FullString);

	return FullString;
}

char LowerLetter(char Letter)
{
	if (Letter >= 65 && Letter <= 90)
	{
		switch (Letter)
		{
		case UpperLetter::A:
			return 'a';
			break;
		case UpperLetter::B:
			return 'b';
			break;
		case UpperLetter::C:
			return 'c';
			break;
		case UpperLetter::D:
			return 'd';
			break;
		case UpperLetter::E:
			return 'e';
			break;
		case UpperLetter::F:
			return 'f';
			break;
		case UpperLetter::G:
			return 'g';
			break;
		case UpperLetter::H:
			return 'h';
			break;
		case UpperLetter::I:
			return 'i';
			break;
		case UpperLetter::J:
			return 'j';
			break;
		case UpperLetter::K:
			return 'k';
			break;
		case UpperLetter::L:
			return 'l';
			break;
		case UpperLetter::M:
			return 'm';
			break;
		case UpperLetter::N:
			return 'n';
			break;
		case UpperLetter::O:
			return 'o';
			break;
		case UpperLetter::P:
			return 'p';
			break;
		case UpperLetter::Q:
			return 'q';
			break;
		case UpperLetter::R:
			return 'r';
			break;
		case UpperLetter::S:
			return 's';
			break;
		case UpperLetter::T:
			return 't';
			break;
		case UpperLetter::U:
			return 'u';
			break;
		case UpperLetter::V:
			return 'v';
			break;
		case UpperLetter::W:
			return 'w';
			break;
		case UpperLetter::X:
			return 'x';
			break;
		case UpperLetter::Y:
			return 'y';
			break;
		case UpperLetter::Z:
			return 'z';
			break;
		default :
			return 33;
		}
	}
	return Letter;

}

string LowerFirstLetterOfEachWord(string S1)
{
	bool IsFirstLetter = true;
	string FullString = "";
	for (short i = 0; i < S1.length(); i++)
	{
		if (S1[i] != ' ' && IsFirstLetter)
		{
			FullString += LowerLetter(S1[i]);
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
	string LowerFirstLetterOfEachWord(string S1)
	{
	bool isFirstLetter = true;
	for (short i = 0; i < S1.length(); i++)
	{
	if (S1[i] != ' ' && isFirstLetter)
	{
	S1[i] = tolower(S1[i]);
	}
	isFirstLetter = (S1[i] == ' ' ? true : false);
	}
	return S1;
}
*/

//int main()
//{

	// Solution By [ Mo Ali ]
	
	/*cout << "\n" << setw(92) << "Program_#25_Lower First Letter of Each Word:  Solution By [ Mohammed Ali Al- Amoudi ] :-)\n\n";
	string FullString = ReadString("Please enter your Stirng?");
	cout << "\nString after conversion:\n";
	FullString = LowerFirstLetterOfEachWord(FullString);
	cout << FullString << endl;*/

	// Solution By [ Abu-Hadhoud ]
	/*
	 string S1 = ReadString();
	 cout << "\nString after conversion:\n";
	 S1 = LowerFirstLetterOfEachWord(S1);
	 cout << S1 << endl;
	*/

//	return 0;
//}