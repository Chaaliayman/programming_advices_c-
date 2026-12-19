#include <iostream>
#include <string>
#include <vector>
using namespace std;
struct sClient
{
	string AccountNumber;
	string PinCode;
	string Name;
	string Phone;
	double AccountBalance;
};


vector <string> SplitTokens(string s1, string Deile)
{
	vector <string> tempVec;
	string sWord = "";
	short pos;

	while ((pos = s1.find(Deile)) != std::string::npos)
	{
		sWord = s1.substr(0, pos);
		if (sWord != "")
			tempVec.push_back(sWord);

		s1.erase(0, pos + Deile.length());
	}
	if (s1 != "")
		tempVec.push_back(s1);

	return tempVec;
}

sClient ConvertLineDataToRecord( string Record)
{
	vector <string> vRecord = SplitTokens(Record,"#//#");
	sClient Client;

	Client.AccountNumber = vRecord[0];
	Client.PinCode = vRecord[1];
	Client.Name = vRecord[2];
	Client.Phone= vRecord[3];
	Client.AccountBalance = stod(vRecord[4]);

	return Client;
}

void PrintClient(sClient& Client)
{
	cout << "Record Number  : " << Client.AccountNumber << endl;
	cout << "Pin Code       : " << Client.PinCode << endl;
	cout << "Name           : " << Client.Name << endl;
	cout << "Phone          : " << Client.Phone<< endl;
	cout << "Account Balance: " << Client.AccountBalance<< endl;
}

int main()
{
	string RecordLine = "A150#//#1234#//#Mohammed Al-Farsi#//#0920523080#//#5000.000000";
	cout << "Record Line: " << RecordLine << endl;

	sClient Client = ConvertLineDataToRecord(RecordLine);
	
	cout << "\n Client Record:\n\n";
	PrintClient(Client);

	return 0;
}