#include<iostream>
#include <iomanip>
#include<string>
#include <vector>
#include <fstream>
using namespace std;

/// <summary>
/// output:
///                    client(4) Client(s)
/// --------------------------------------------------------------------------------------
/// 
/// | Account Number | Pin code | Client Name               | Phone     | Balance
/// --------------------------------------------------------------------------------------
/// | A150           | 1234     | Maohammed Ali Alamoudi    | 7362514   | 6000
/// | A151           | 1234     | Alaa Ali Alamoudi         | 795486215 | 8000
/// | A152           | 1234     | Ali Alaa Alamoudi         | 74152630  | 15000
/// | A153           | 1234     | Alaa Othman Alamoudi      | 75555254  | 54000
/// 
/// --------------------------------------------------------------------------------------
/// 
/// </summary>
/// <returns></returns>

// Solution By [ Mo Ali ]
/*
const string ClientFileName = "Client Record.txt";

struct stClientData
{
	string Name = "";
	string AccountNumber = "";
	string PinCode = "";
	string PhoneNumber = "";
	double AccountBalance = 0;
};

void PrintClientData(stClientData);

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

stClientData ConvertLineDataToRecord(string S1, string Separetor = "*##*")
{
	vector <string> vClienData;
	stClientData stClient;
	vClienData = SplitString(S1, Separetor);

	if (!vClienData.empty())
		stClient.AccountNumber = vClienData[0];
	else
		return stClient;
	if (vClienData.size() > 1)
		stClient.PinCode = vClienData[1];
	if (vClienData.size() > 2)
		stClient.Name = vClienData[2];
	if (vClienData.size() > 3)
		stClient.PhoneNumber = vClienData[3];
	if (vClienData.size() > 4)
		stClient.AccountBalance = stod(vClienData[4]);

	return stClient;
}

vector <string> LoadDataFromFileToVector(string FileName)
{
	fstream File;
	vector <string> vContentFile;
	File.open(FileName, ios::in);

	if (File.is_open())
	{
		string Line;
		while (getline(File, Line))
		{
			vContentFile.push_back(Line);
		}
		File.close();
	}

	return vContentFile;
}

void PrintTableHeader()
{
	cout << "--------------------------------------------------------------------------------------\n\n";
	
	cout << "| " << left << setw(15) << "Account Number " << "| " << left << setw(9) << "Pin code " << "| " << left << setw(30) << "Client Name " << "| " << left << setw(10) << "Phone " << "| " << left << setw(10) << "Balance";
	
	cout << "\n--------------------------------------------------------------------------------------\n";
}

void PrintTableBody(vector <string> vRecord, stClientData sClintFields)
{
	for (string& Line : vRecord)
	{
		sClintFields = ConvertLineDataToRecord(Line);
		PrintClientData(sClintFields);
		cout << "\n";
	}
}

void PrintTableFooter()
{
	cout << "\n--------------------------------------------------------------------------------------\n";
}

void PrintClientData(stClientData ClientData)
{

	cout << "| " << left << setw(15)  << ClientData.AccountNumber;
	cout << "| " << left << setw(9)   << ClientData.PinCode;
	cout << "| " << left << setw(30)  << ClientData.Name;
	cout << "| " << left << setw(10)  << ClientData.PhoneNumber;
	cout << "| " << left << setw(10)  << ClientData.AccountBalance;

}

void PrintAllClients()
{
	vector <string> vRecord;
	stClientData ClientFields;
	vRecord = LoadDataFromFileToVector(ClientFileName);
	cout << "\t\t\tclient(" << vRecord.size() << ") Client(s)\n";
	
	PrintTableHeader();
	PrintTableBody(vRecord, ClientFields);
	PrintTableFooter();
}
*/

// Solution By [ Dr.Abu-Hadhoud ]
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
	}
	if (S1 != "")
	{
		vString.push_back(S1); // it adds last word of the string.
	}
	return vString;
}
sClient ConvertLinetoRecord(string Line, string Seperator = "#//#")
{
	sClient Client;
	vector<string> vClientData;
	vClientData = SplitString(Line, Seperator);
	Client.AccountNumber = vClientData[0];
	Client.PinCode = vClientData[1];
	Client.Name = vClientData[2];
	Client.Phone = vClientData[3];
	Client.AccountBalance = stod(vClientData[4]);//cast string todouble
	return Client;
}
vector <sClient> LoadCleintsDataFromFile(string FileName)
{
	vector <sClient> vClients;
	fstream MyFile;
	MyFile.open(FileName, ios::in);//read Mode
	if (MyFile.is_open())
	{
		string Line;
		sClient Client;
		while (getline(MyFile, Line))
		{
			Client = ConvertLinetoRecord(Line);
			vClients.push_back(Client);
		}
		MyFile.close();
	}
	return vClients;
}
void PrintClientRecord(sClient Client)
{
	cout << "| " << setw(15) << left << Client.AccountNumber;
	cout << "| " << setw(10) << left << Client.PinCode;
	cout << "| " << setw(40) << left << Client.Name;
	cout << "| " << setw(12) << left << Client.Phone;
	cout << "| " << setw(12) << left << Client.AccountBalance;
}
void PrintAllClientsData(vector <sClient> vClients)
{
	cout << "\n\t\t\t\t\tClient List (" << vClients.size() << ") Client(s).";
	cout << "\n_______________________________________________________";
	cout << "_________________________________________\n" << endl;
	cout << "| " << left << setw(15) << "Accout Number";
	cout << "| " << left << setw(10) << "Pin Code";
	cout << "| " << left << setw(40) << "Client Name";
	cout << "| " << left << setw(12) << "Phone";
	cout << "| " << left << setw(12) << "Balance";
	cout << "\n_______________________________________________________";
	cout << "_________________________________________\n" << endl;
	for (sClient Client : vClients)
	{
		PrintClientRecord(Client);
		cout << endl;
	}
	cout << "\n_______________________________________________________";
	cout << "_________________________________________\n" << endl;
}
*/


//int main()
//{
	// Solution By [ Mo Ali ]
	//PrintAllClients();

	// Solution By [ Dr.Abu-Hadhoud ]
	/*vector <sClient> vClients = LoadCleintsDataFromFile(ClientsFileName);
	PrintAllClientsData(vClients);
	system("pause>0");*/

//	return 0;
//}