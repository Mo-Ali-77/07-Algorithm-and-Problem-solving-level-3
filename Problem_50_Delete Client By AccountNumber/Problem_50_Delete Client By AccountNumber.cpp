//#include<iostream>
//#include <iomanip>
//#include<string>
//#include <vector>
//#include <fstream>
//using namespace std;
//
///// <summary>
///// output:
///// 
///// Please enter Account Number ?
///// A150
///// 
///// The following are the client details :
///// 
///// Accout Number : A150
///// Pin Code : 1234
///// Name : Maohammed Ali Alamoudi
///// Phone : 7362514
///// Account Balance : 6000
///// 
///// Please enter Account Number?
///// B160
///// 
///// Client with Account Number(B160) NOT Found!
///// 
///// </summary>
///// <returns></returns>
//
//// Solution By [ Mo Ali ]
//
//const string ClientsFileName = "Client Record.txt";
//
//struct sClient
//{
//	string AccountNumber = "";
//	string PinCode = "";
//	string Name = "";
//	string Phone = "";
//	double AccountBalance = 0.00;
//};
//
//vector<string> SplitString(string S1, string Delim)
//{
//	vector<string> vString;
//	short pos = 0;
//	string sWord; // define a string variable
//	// use find() function to get the position of the delimiters
//	while ((pos = S1.find(Delim)) != std::string::npos)
//	{
//		sWord = S1.substr(0, pos); // store the word
//		if (sWord != "")
//		{
//			vString.push_back(sWord);
//		}
//		S1.erase(0, pos + Delim.length());
//	}
//	if (S1 != "")
//	{
//		vString.push_back(S1); // it adds last word of the string.
//	}
//	return vString;
//}
//
//sClient ConvertLinetoRecord(string Line, string Seperator = "*##*")
//{
//	sClient Client;
//	vector<string> vClientData;
//	vClientData = SplitString(Line, Seperator);
//	Client.AccountNumber = vClientData[0];
//	Client.PinCode = vClientData[1];
//	Client.Name = vClientData[2];
//	Client.Phone = vClientData[3];
//	Client.AccountBalance = stod(vClientData[4]);//cast string todouble
//	return Client;
//}
//
//vector <sClient> LoadCleintsDataFromFile(string FileName)
//{
//	vector <sClient> vClients;
//	fstream MyFile;
//	MyFile.open(FileName, ios::in);//read Mode
//	if (MyFile.is_open())
//	{
//		string Line;
//		sClient Client;
//		while (getline(MyFile, Line))
//		{
//			Client = ConvertLinetoRecord(Line);
//			vClients.push_back(Client);
//		}
//		MyFile.close();
//	}
//	return vClients;
//}
//
//bool FindClientByAccountNumber(string AccountNumber, sClient& Client)
//{
//	vector <sClient> vClients = LoadCleintsDataFromFile(ClientsFileName);
//	for (sClient C : vClients)
//	{
//		if (C.AccountNumber == AccountNumber)
//		{
//			Client = C;
//			return true;
//		}
//	}
//	return false;
//}
//
//bool WarningMessage(string Message)
//{
//	char YESorNO;
//	cout << Message;
//	cin >> YESorNO;
//
//	return tolower(YESorNO) == 'y' ? true : false;
//}
//
//// without use FindClientByAccountNumber
//
//
////bool DeleteClientByAccountNumber(string AccountNumber, vector <sClient>& vClient)
////{
////	for (sClient& C : vClient)
////	{
////		if (C.AccountNumber == AccountNumber)
////		{
////			if (WarningMessage("Are you sure you want delete this Client? y/n ? "))
////			{
////				sClient* ptr = &C;
////				delete ptr;
////				return true;
////			}
////			else
////			{
////				return false;
////			}
////
////		}
////	}
////}
//
//bool DeleteClientByAccountNumber(string AccountNumber, sClient& Client)
//{
//	if (WarningMessage("\n\nAre you sure you want delete this Client? y/n ? "))
//	{
//		//sClient* ptr = &Client;
//		//delete ptr;
//		sClient sDelete;
//		Client = sDelete;
//		return true;
//	}
//	return false;
//}
//
//void PrintClientCard(sClient Client)
//{
//	cout << "\nThe following are the client details:\n";
//	cout << "\nAccout Number: " << Client.AccountNumber;
//	cout << "\nPin Code : " << Client.PinCode;
//	cout << "\nName : " << Client.Name;
//	cout << "\nPhone : " << Client.Phone;
//	cout << "\nAccount Balance: " << Client.AccountBalance;
//}
//
//string ReadString(string Message)
//{
//	string FullString = "";
//	cout << Message << "\n";
//	getline(cin, FullString);
//
//	return FullString;
//}
//
//
//
//// Solution By [ Dr.Abu-Hadhoud ]
//
//const string ClientsFileName = "Clients.txt";
//
//struct sClient
//{
//	string AccountNumber;
//	string PinCode;
//	string Name;
//	string Phone;
//	double AccountBalance;
//	bool MarkForDelete = false;
//};
//
//vector<string> SplitString(string S1, string Delim)
//{
//	vector<string> vString;
//	short pos = 0;
//	string sWord; // define a string variable
//	// use find() function to get the position of the delimiters
//	while ((pos = S1.find(Delim)) != std::string::npos)
//	{
//		sWord = S1.substr(0, pos); // store the word
//		if (sWord != "")
//		{
//			vString.push_back(sWord);
//		}
//		S1.erase(0, pos + Delim.length());
//	}
//	if (S1 != "")
//	{
//		vString.push_back(S1); // it adds last word of the string.
//	}
//	return vString;
//}
//
//sClient ConvertLinetoRecord(string Line, string Seperator = "#//#")
//{
//	sClient Client;
//	vector<string> vClientData;
//	vClientData = SplitString(Line, Seperator);
//	Client.AccountNumber = vClientData[0];
//	Client.PinCode = vClientData[1];
//	Client.Name = vClientData[2];
//	Client.Phone = vClientData[3];
//	Client.AccountBalance = stod(vClientData[4]);//cast string to double
//		return Client;
//}
//
//string ConvertRecordToLine(sClient Client, string Seperator = "#//#")
//{
//	string stClientRecord = "";
//	stClientRecord += Client.AccountNumber + Seperator;
//	stClientRecord += Client.PinCode + Seperator;
//	stClientRecord += Client.Name + Seperator;
//	stClientRecord += Client.Phone + Seperator;
//	stClientRecord += to_string(Client.AccountBalance);
//	return stClientRecord;
//}
//
//vector <sClient> LoadCleintsDataFromFile(string FileName)
//{
//	vector <sClient> vClients;
//	fstream MyFile;
//	MyFile.open(FileName, ios::in);//read Mode
//	if (MyFile.is_open())
//	{
//		string Line;
//		sClient Client;
//		while (getline(MyFile, Line))
//		{
//			Client = ConvertLinetoRecord(Line);
//			vClients.push_back(Client);
//		}
//		MyFile.close();
//	}
//	return vClients;
//}
//
//void PrintClientCard(sClient Client)
//{
//	cout << "\nThe following are the client details:\n";
//	cout << "\nAccout Number: " << Client.AccountNumber;
//	cout << "\nPin Code : " << Client.PinCode;
//	cout << "\nName : " << Client.Name;
//	cout << "\nPhone : " << Client.Phone;
//	cout << "\nAccount Balance: " << Client.AccountBalance;
//}
//
//bool FindClientByAccountNumber(string AccountNumber, vector <sClient> vClients, sClient& Client)
//{
//	for (sClient C : vClients)
//	{
//		if (C.AccountNumber == AccountNumber)
//		{
//			Client = C;
//			return true;
//		}
//	}
//	return false;
//}
//
//bool MarkClientForDeleteByAccountNumber(string AccountNumber, vector <sClient>& vClients)
//{
//	for (sClient& C : vClients)
//	{
//		if (C.AccountNumber == AccountNumber)
//		{
//			C.MarkForDelete = true;
//			return true;
//		}
//	}
//	return false;
//}
//
//vector <sClient> SaveCleintsDataToFile(string FileName, vector <sClient> vClients)
//{
//	fstream MyFile;
//	MyFile.open(FileName, ios::out);//overwrite
//	string DataLine;
//	if (MyFile.is_open())
//	{
//		for (sClient C : vClients)
//		{
//			if (C.MarkForDelete == false)
//			{
//				//we only write records that are not marked for delete.
//				DataLine = ConvertRecordToLine(C);
//				MyFile << DataLine << endl;
//			}
//		}
//		MyFile.close();
//	}
//	return vClients;
//}
//
//bool DeleteClientByAccountNumber(string AccountNumber, vector <sClient>& vClients)
//{
//	sClient Client;
//	char Answer = 'n';
//	if (FindClientByAccountNumber(AccountNumber, vClients, Client))
//	{
//		PrintClientCard(Client);
//		cout << "\n\nAre you sure you want delete this client? y/n ? ";
//		cin >> Answer;
//		if (Answer == 'y' || Answer == 'Y')
//		{
//			MarkClientForDeleteByAccountNumber(AccountNumber, vClients);
//			SaveCleintsDataToFile(ClientsFileName, vClients);
//			//Refresh Clients
//			vClients = LoadCleintsDataFromFile(ClientsFileName);
//			cout << "\n\nClient Deleted Successfully.";
//			return true;
//		}
//	}
//	else
//	{
//		cout << "\nClient with Account Number (" << AccountNumber
//			<< ") is Not Found!";
//		return false;
//	}
//}
//
//string ReadClientAccountNumber()
//{
//	string AccountNumber = "";
//	cout << "\nPlease enter AccountNumber? ";
//	cin >> AccountNumber;
//	return AccountNumber;
//}
//
//
//int main()
//{
//	// Solution By [ Mo Ali ]
//	sClient Client;
//	string AccountNumber = ReadString("Please enter AccountNumber? ");
//	if (FindClientByAccountNumber(AccountNumber, Client))
//	{
//		PrintClientCard(Client);
//		if (DeleteClientByAccountNumber(AccountNumber, Client))
//		{
//			cout << "\nClient Delete Successfully.";
//		}
//		else
//		{
//			cout << "\nOpreation Concle, Client's card isn't Deleted yet.";
//		}
//	}
//	else
//	{
//		cout << "\nClient with Account Number (" << AccountNumber << ") is Not Found!";
//	}
//	system("pause>0");
//	
//
//	// Solution By [ Dr.Abu-Hadhoud ]
//	vector <sClient> vClients = LoadCleintsDataFromFile(ClientsFileName);
//	string AccountNumber = ReadClientAccountNumber();
//	DeleteClientByAccountNumber(AccountNumber, vClients);
//	system("pause>0");
//
//	return 0;
//}