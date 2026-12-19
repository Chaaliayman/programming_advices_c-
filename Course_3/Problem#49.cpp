#include<iostream>
#include <string>
#include <fstream>
#include <vector>

using namespace std;

struct sClient
{
	string AccountNumber;
	string PinCode;
	string Name;
	string Phone;
	double AccountBalance;
	bool Update = false;
};

const string NameFile = "C:\\Users\\MH\\Desktop\\Corss_7\\Prablam_47(Add Client to File)\\Prablam_47(Add Client to File)\\Clients.txt";

string ReadClientAccountNumber()
{
	string AccountNumber = "";
	cout << "\nPlease enter AccountNumber? ";
	cin >> AccountNumber;
	return AccountNumber;
}

vector <string> SplitString(string line,const string &Delim = "#//#")
{
	string Word = "";
	vector <string> vString;
	short pos = 0;
	while ((pos = line.find(Delim)) != std::string::npos)
	{
		Word = line.substr(0, pos);

		vString.push_back(Word);

		line.erase(0, pos + Delim.length());
	}
	if (Word != "")
		vString.push_back(line);

	return vString;
}

sClient ConvertFromFileToClientData(string line)
{
	vector <string> vString = SplitString(line);

	sClient Client;
	Client.AccountNumber = vString[0];
	Client.PinCode = vString[1];
	Client.Name = vString[2];
	Client.Phone = vString[3];
	Client.AccountBalance = stod(vString[4]);
	return Client;
}

vector <sClient> LoadClientDataFromFile(string NameFile)
{
	fstream File;
	sClient Client;
	vector <sClient> vClient;
	File.open(NameFile, ios::in);

	if (File.is_open())
	{
		string line = "";
		while(getline(File,line))
		{
			Client = ConvertFromFileToClientData(line);

			vClient.push_back(Client);
		}
		File.close();
	}
	return vClient;
}

bool FindAccountNameInFile(string AccountName,vector <sClient> & vClient , sClient& Client)
{
	for (sClient & C : vClient)
	{
		if (C.AccountNumber == AccountName)
		{
			Client = C;
			return true;
		}
	}
	return false;
}

void PrintClientCard(sClient Client)
{
	cout << "\nThe following are the client details:\n";
	cout << "\nAccout Number: " << Client.AccountNumber;
	cout << "\nPin Code : " << Client.PinCode;
	cout << "\nName : " << Client.Name;
	cout << "\nPhone : " << Client.Phone;
	cout << "\nAccount Balance: " << Client.AccountBalance;
}

bool AvilibleMarkUpdateTheClient(vector<sClient>& vClient,string AccountNumber)
{
	for (sClient & C : vClient)
	{
		if (C.AccountNumber == AccountNumber)
		{
			C.Update = true;
			return true;
		}
	}
	return false;
}

sClient ReadNewClient()
{
	sClient Client;
	
	cout << "Enter PinCode? ";
	getline(cin>>ws, Client.PinCode);
	cout << "Enter Name? ";
	getline(cin, Client.Name);
	cout << "Enter Phone? ";
	getline(cin, Client.Phone);
	cout << "Enter AccountBalance? ";
	cin >> Client.AccountBalance;

	return Client;
}

bool ReadUpdateClient(vector <sClient> &vClient)
{
	string SaveAccountNumberBeforUpdate;
	for (sClient & C : vClient)
	{
		if (C.Update == true)
		{
			SaveAccountNumberBeforUpdate = C.AccountNumber;
			C = ReadNewClient();
			C.AccountNumber = SaveAccountNumberBeforUpdate;
			return true;
		}
	}
	return false;
}

string ConvertDataClientToRecordLine(sClient Client,const string &Delim = "#//#")
{
	string line = "";

	line = Client.AccountNumber + Delim + Client.PinCode + Delim +
		Client.Name + Delim + Client.Phone + Delim +
		to_string(Client.AccountBalance);

	return line;
	

}
 
bool UpdateFileAfterUpdateDataClient(string NameFile,vector <sClient> vClient)
{
	
	fstream File;
	File.open(NameFile, ios::out);
	string Word = "";
	if (File.is_open())
	{
		for (sClient & Client :vClient )
		{
			 Word = ConvertDataClientToRecordLine(Client);
			 File << Word << endl;
		}
		File.close();
	}
	else
		return false;

	return true;
}

bool UpdateClientData(string NameFile, vector<sClient>& vClient,string AccountName)
{
	sClient Client;
	if (FindAccountNameInFile(AccountName,vClient,Client))
	{
		char C = ' ';
		
		PrintClientCard(Client);
		cout << "\n\nAre you sure want Update (" << Client.AccountNumber << ") Client ? ";
		cin >> C;
		if (C == 'y' || C == 'Y')
		{
			AvilibleMarkUpdateTheClient(vClient, AccountName);
			ReadUpdateClient(vClient);
			cout << "\n\nUpdate Client (" << AccountName << ") Successfuly\n";
		}
		else
			return false;

		cout << UpdateFileAfterUpdateDataClient(NameFile, vClient) <<endl;

		return true;
	}
	cout << "\n\nAccount Number ("<< AccountName << ") Not Found\n";

	return false;
}

int main() {

	vector <sClient> vClient = LoadClientDataFromFile(NameFile);
	string AccountNumber = ReadClientAccountNumber();

	UpdateClientData(NameFile, vClient, AccountNumber);

	system("pause>0");
}