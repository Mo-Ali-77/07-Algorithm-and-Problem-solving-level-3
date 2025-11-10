#include<iostream>
#include <iomanip>
#include<string>
#include <vector>
using namespace std;

/// <summary>
/// output:
/// Please Enter Client Data :
/// 
/// Enter Account Number ? A150
/// Enter PineCode ? 1234
/// Enter Name ? Mohammed Ali Alamoudi
/// Enter Phone Number ? 730408246
/// Enter Account Balance ? 5000
/// 
/// Client Record for saving is :
/// A150 * ## * 1234 * ## * Mohammed Ali Alamoudi * ## * 730408246 * ## * 5000.000000
/// 
/// </summary>
/// <returns></returns>

// Solution By [ Mo Ali ]
/*
struct stClientData
{
	string Name = "";
	string AccountNumber = "";
	string PinCode = "";
	string PhoneNumber = "";
	double AccountBalance = 0;
};

string ReadString(string Message)
{
	string FullString = "";
	cout << Message;
	getline(cin, FullString);

	return FullString;
}

double ReadPositiveNumber(string Message)
{
	double Number = 0;
	cout << Message;
	cin >> Number;

	while (cin.fail()) 
	{
		cin.clear();
		cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
		cout << "Invaild Number, Enter a vaild one? ";
		cin >> Number;
	}

	if (Number > 0)
	{
		return Number;
	}
	else
	{
		cout << "Invaild Number, ";
		Number = ReadPositiveNumber("Enter a vaild one? ");
		return Number;
	}
}

string JoinString(vector<string> vString, string Separetor)
{
	string S1 = "";
	for (string& s : vString)
	{
		S1 = S1 + s + Separetor;
	}
	return S1.substr(0, S1.length() - Separetor.length());
}

string ConvertRecordToLine(stClientData ClientData, string Separetor = "*##*")
{
	vector <string> vClientData;
	string Record = "";
	
	vClientData.push_back(ClientData.AccountNumber);
	vClientData.push_back(ClientData.PinCode);
	vClientData.push_back(ClientData.Name);
	vClientData.push_back(ClientData.PhoneNumber);
	vClientData.push_back(to_string(ClientData.AccountBalance));

	Record = JoinString(vClientData, Separetor);
	return Record;
}
*/


// Solution By [ Dr.Abu-Hadhoud ]
/*
struct sClient
{
	string AccountNumber;
	string PinCode;
	string Name;
	string Phone;
	double AccountBalance;
};
sClient ReadNewClient()
{
	sClient Client;
	cout << "Enter Account Number? ";
	getline(cin, Client.AccountNumber);
	cout << "Enter PinCode? ";
	getline(cin, Client.PinCode);
	cout << "Enter Name? ";
	getline(cin, Client.Name);
	cout << "Enter Phone? ";
	getline(cin, Client.Phone);
	cout << "Enter AccountBalance? ";
	cin >> Client.AccountBalance;
	return Client;
}
string ConvertRecordToLine(sClient Client, string Seperator = "#//#")
{
	string stClientRecord = "";
	stClientRecord += Client.AccountNumber + Seperator;
	stClientRecord += Client.PinCode + Seperator;
	stClientRecord += Client.Name + Seperator;
	stClientRecord += Client.Phone + Seperator;
	stClientRecord += to_string(Client.AccountBalance);
	return stClientRecord;
}
*/


//int main()
//{
	// Solution By [ Mo Ali ]
	/*stClientData ClieneData;
	string RecordOfClieneData = "";

	cout << "Please Enter Client Data:\n\n";
	ClieneData.AccountNumber = ReadString("Enter Account Number ? ");
	ClieneData.PinCode = ReadString("Enter PineCode ? ");
	ClieneData.Name = ReadString("Enter Name ? ");
	ClieneData.PhoneNumber = ReadString("Enter Phone Number ? ");
	ClieneData.AccountBalance = ReadPositiveNumber("Enter Account Balance ? ");

	RecordOfClieneData = ConvertRecordToLine(ClieneData);

	cout << "\nClient Record for saving is:\n";
	cout << RecordOfClieneData;
	system("pause>0");
	*/
	

	// Solution By [ Dr.Abu-Hadhoud ]
	/*cout << "\nPlease Enter Client Data: \n\n";
	sClient Client;
	Client = ReadNewClient();
	cout << "\n\nClient Record for Saving is: \n";
	cout << ConvertRecordToLine(Client);
	system("pause>0");*/




//	return 0;
//}