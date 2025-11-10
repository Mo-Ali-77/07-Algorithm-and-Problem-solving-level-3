#include<iostream>
#include <iomanip>
#include<string>
#include <vector>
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

void PrintClientData(stClientData ClientData)
{
	
	cout << "\nThe following is the extracted client record:\n\n";
	cout << "\nAccount Number  : " << ClientData.AccountNumber;
	cout << "\nPin Code        : " << ClientData.PinCode;
	cout << "\nName            : " << ClientData.Name;
	cout << "\nPhone           : " << ClientData.PhoneNumber;
	cout << "\nAccount Balance : " << ClientData.AccountBalance;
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
	Client.AccountBalance = stod(vClientData[4]);//cast string to double
	return Client;
}

void PrintClientRecord(sClient Client)
{
	cout << "\n\nThe following is the extracted client record:\n";
	cout << "\nAccout Number: " << Client.AccountNumber;
	cout << "\nPin Code : " << Client.PinCode;
	cout << "\nName : " << Client.Name;
	cout << "\nPhone : " << Client.Phone;
	cout << "\nAccount Balance: " << Client.AccountBalance;
}
*/

//int main()
//{
	// Solution By [ Mo Ali ]
	/*string RecordOfData = "A150*##*1234*##*Mohammed Ali Alamoudi*##*0779999*##*5270\n";
	stClientData Client = ConvertLineDataToRecord(RecordOfData);
	cout << "Line Record is:\n\n";
	cout << RecordOfData;
	PrintClientData(Client);
	
	system("pause>0");*/

	// Solution By [ Dr.Abu-Hadhoud ]
	/*string stLine = "A150#//#1234#//#Mohammed Abu-
	Hadhoud#//#079999#//#5270.000000";
	cout << "\nLine Record is:\n";
	cout << stLine;
	sClient Client = ConvertLinetoRecord(stLine);
	PrintClientRecord(Client);
	system("pause>0");*/

//	return 0;
//}