#include<iostream>
#include <iomanip>
#include<string>
using namespace std;
/// <summary>
/// output:
/// 
/// Problem_#28_Invert All Letters Case : Solution By[Mohammed Ali Al - Amoudi] : -)
/// 
/// Please Enter Your String ?
/// MO ali AL - AMOUDI
/// 
/// String after Inverting All Letter Case :
/// mo ALI al - amoudi
/// 
/// </summary>
/// <returns></returns>


// Solution By [ Mo Ali ]
/*
enum UppLetter
{
	A = 65, B, C, D, E, F, G, H, I, J, K, L, M, N, O, P, Q, R, S, T, U, V, W, X, Y, Z
};

enum LowerLetter
{
	a = 97, b, c, d, e,
	f, g, h, i, j, k,
	l, m, n, o, p,
	q, r, s, t, u,
	v, w, x, y, z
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
		case UppLetter::A:
			return 'a';
			break;
		case UppLetter::B:
			return 'b';
			break;
		case UppLetter::C:
			return 'c';
			break;
		case UppLetter::D:
			return 'd';
			break;
		case UppLetter::E:
			return 'e';
			break;
		case UppLetter::F:
			return 'f';
			break;
		case UppLetter::G:
			return 'g';
			break;
		case UppLetter::H:
			return 'h';
			break;
		case UppLetter::I:
			return 'i';
			break;
		case UppLetter::J:
			return 'j';
			break;
		case UppLetter::K:
			return 'k';
			break;
		case UppLetter::L:
			return 'l';
			break;
		case UppLetter::M:
			return 'm';
			break;
		case UppLetter::N:
			return 'n';
			break;
		case UppLetter::O:
			return 'o';
			break;
		case UppLetter::P:
			return 'p';
			break;
		case UppLetter::Q:
			return 'q';
			break;
		case UppLetter::R:
			return 'r';
			break;
		case UppLetter::S:
			return 's';
			break;
		case UppLetter::T:
			return 't';
			break;
		case UppLetter::U:
			return 'u';
			break;
		case UppLetter::V:
			return 'v';
			break;
		case UppLetter::W:
			return 'w';
			break;
		case UppLetter::X:
			return 'x';
			break;
		case UppLetter::Y:
			return 'y';
			break;
		case UppLetter::Z:
			return 'z';
			break;
		default:
			return 33;
		}
	}
	return Letter;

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
		default:
			return 33;
		}
	}
	return Letter;

}

bool IsUpperLetter(char Letter)
{
	return (Letter >= 65 && Letter <= 90);
}

bool IsLowerLetter(char Letter)
{
	return (Letter >= 97 && Letter <= 122);
}

char InvertingLetterCase(char Letter)
{
	return IsLowerLetter(Letter) ? UpperLetter(Letter) : LowerLetter(Letter);
}

string InvertAllLetterCase(string S1) 
{
	for (short i = 0; i < S1.length(); i++)
	{
		S1[i] = InvertingLetterCase(S1[i]);
	}
	return S1;
}
*/

// Solution By [ Dr. Abu-Hadhoud ]
/*string ReadString()
{
	string S1;
	cout << "Please Enter Your String?\n";
	getline(cin, S1);
	return S1;
}
char InvertLetterCase(char char1)
{
	return isupper(char1) ? tolower(char1) : toupper(char1);
}
string InvertAllStringLettersCase(string S1)
{
	for (short i = 0; i < S1.length(); i++)
	{
		S1[i] = InvertLetterCase(S1[i]);
	}
	return S1;
}
*/

//int main()
//{
	// Solution By [ Mo Ali ]
	/*cout << "\n" << setw(85) << "Problem_#28_Invert All Letters Case :  Solution By [ Mohammed Ali Al- Amoudi ] :-)\n\n";

	string FullString = ReadString("Please Enter Your String?");

	cout << "\nString after Inverting All Letter Case:\n";
	FullString = InvertAllLetterCase(FullString);
	cout << FullString << endl;*/


	// Solution By [ Dr. Abu-Hadhoud ]
	/*string S1 = ReadString();
	cout << "\nString after Inverting All Letters Case:\n";
	S1 = InvertAllStringLettersCase(S1);
	cout << S1 << endl;*/

//	return 0;
//}