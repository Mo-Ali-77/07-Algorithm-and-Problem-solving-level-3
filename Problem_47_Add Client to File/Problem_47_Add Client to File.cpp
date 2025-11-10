#include<iostream>
#include <iomanip>
#include<string>
#include <vector>
#include <fstream>
using namespace std;

/// <summary>
/// output:
/// Please Enter Client Data :
/// 
/// Line Record is :
/// 
/// A150 * ## * 1234 * ## * Mohammed Ali Alamoudi * ## * 0779999 * ## * 5270
/// 
/// The following is the extrated client record :
/// 
/// Account Number : A150
/// Pin Code : 1234
/// Name : Mohammed Ali Alamoudi
/// Phone : 0779999
/// Account Balance : 5270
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
	getline(cin >> ws, FullString);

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

stClientData AddNewClient()
{
	stClientData client;
	client.AccountNumber = ReadString("Enter Account Number ? ");
	client.PinCode = ReadString("Enter PineCode ? ");
	client.Name = ReadString("Enter Name ? ");
	client.PhoneNumber = ReadString("Enter Phone Number ? ");
	client.AccountBalance = ReadPositiveNumber("Enter Account Balance ? ");
	return 	client;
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

bool AddClientRecordToFile(string ClientRecord, string FileName)
{
	fstream File;
	File.open(FileName, ios::out | ios::app);

	if (File.is_open())
	{
		File << ClientRecord << "\n";
		File.close();
		return true;
	}
	return false;
}

void ResetScreen()
{
	system("cls");
	system("color 0F");
}

void AddClients()
{
	stClientData ClieneData;
	char AddMore = 'Y';

	while (AddMore == 'Y' || AddMore == 'y')
	{
		ResetScreen();
		cout << "Adding New Client:\n\n";
		ClieneData = AddNewClient();

		if (AddClientRecordToFile(ConvertRecordToLine(ClieneData), "Client Record.text"))
		{
			cout << "\nClient Added Successfully, Do you want to add more Clients? Y/N? ";
			cin >> AddMore;
		}
		else // if file Not open, so NOT append
		{
			cout << "\nClient Added NOT Successfully Do you want to try again? Y/N? ";
			cin >> AddMore;
		}

	}
}
*/

// Solution By[Abu - Hadhoud]
/*
const string ClientsFileName = "Clients.txt";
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
	// Usage of std::ws will extract allthe whitespace character
	getline(cin >> ws, Client.AccountNumber);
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
void AddDataLineToFile(string FileName, string stDataLine)
{
	fstream MyFile;
	MyFile.open(FileName, ios::out | ios::app);
	if (MyFile.is_open())
	{
		MyFile << stDataLine << endl;
		MyFile.close();
	}
}
void AddNewClient()
{
	sClient Client;
	Client = ReadNewClient();
	AddDataLineToFile(ClientsFileName, ConvertRecordToLine(Client));
}
void AddClients()
{
	char AddMore = 'Y';
	do
	{
		system("cls");
		cout << "Adding New Client:\n\n";
		AddNewClient();
		cout << "\nClient Added Successfully, do you want to add more clients ? Y / N ? ";
		cin >> AddMore;
	} while (toupper(AddMore) == 'Y');
}
*/


//int main()
//{
	// Solution By [ Mo Ali ]
	/*AddClients();
	system("pause>0");*/

	// Solution By [ Abu-Hadhoud ]
	/*AddClients();
	system("pause>0");*/


//	return 0;
//}