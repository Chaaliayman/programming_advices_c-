#include <fstream>
#include <iostream>
#include <iomanip>
#include <string>
#include <vector>
using namespace std;

const string clientnamefile = "clients.txt";

struct sClient
{
	string AccountNumber;
	string PinCode;
	string Name;
	string Phone;
	double AccountBalance;
};

vector <string> SplitTokens(string s1, string Delim)
{
	vector <string> tempVec;
	string sWord = "";
	size_t pos;

	while ((pos = s1.find(Delim)) != string::npos)
	{
		sWord = s1.substr(0, pos);
		if (sWord != "")
			tempVec.push_back(sWord);

		s1.erase(0, pos + Delim.length());
	}
	if (s1 != "")
		tempVec.push_back(s1);

	return tempVec;
}

sClient ConvertLineDataToRecord(string Record)
{
	vector <string> vRecord = SplitTokens(Record, "#//#");
	sClient Client;

	Client.AccountNumber = vRecord[0];
	Client.PinCode = vRecord[1];
	Client.Name = vRecord[2];
	Client.Phone = vRecord[3];
	Client.AccountBalance = stod(vRecord[4]);

	return Client;
}

vector <sClient> SaveClientRecordToVector(string filename)
{
	vector <sClient> VClient;
	fstream Myfile;
	Myfile.open(filename, ios::in);

	if (Myfile.is_open())
	{
		string line;
		sClient Client;

		while (getline(Myfile, line))
		{
			if (line == "")
				continue;

			Client = ConvertLineDataToRecord(line);
			VClient.push_back(Client);
		}
		Myfile.close();
	}
	return VClient;
}

void PrintCurrentLine(sClient stClient)
{
	cout << "| " << setw(16) << left << stClient.AccountNumber
		<< "| " << setw(12) << left << stClient.PinCode
		<< "| " << setw(35) << left << stClient.Name
		<< "| " << setw(15) << left << stClient.Phone
		<< "| " << setw(10) << left << stClient.AccountBalance << " |" << endl;
}

void PrintAllClients(const vector <sClient>& VClient)
{
	cout << "\n\t\t\t\t\tClient List (" << VClient.size() << ") Client(s).\n";
	cout << "_______________________________________________________________________________________________________\n\n";
	cout << "| " << left << setw(16) << "Account Number"
		<< "| " << left << setw(12) << "Pin Code"
		<< "| " << left << setw(35) << "Client Name"
		<< "| " << left << setw(15) << "Phone"
		<< "| " << left << setw(10) << "Balance" << " |" << endl;
	cout << "_______________________________________________________________________________________________________\n\n";

	for (const sClient& Client : VClient)
	{
		PrintCurrentLine(Client);
	}

	cout << "\n_______________________________________________________________________________________________________\n";
}

int main()
{
	vector <sClient> VClient = SaveClientRecordToVector(clientnamefile);
	PrintAllClients(VClient);

	return 0;
}