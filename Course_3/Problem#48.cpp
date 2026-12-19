#include <iostream>
#include <string>
#include <iomanip>
#include <fstream>
#include <vector>
using namespace std;

struct stClientRecord
{
	string AccountNum = "", PinCode = "", Name = "", Phone = "";
	double AccountBalance = 0;
};

string ReadAccountNumber(const string& message)
{
	string s = "";
	cout << message << "\n";
	cout << "Enter :";

	cin >> s;

	return s;
}

vector <string> SplitString(string Line, string Seperator)
{
	short pos = 0;
	string sWord = "";


	vector <string> vClient;
	while ((pos = Line.find(Seperator)) != std::string::npos)
	{
		sWord = Line.substr(0, pos);
		if (sWord != "")
			vClient.push_back(sWord);

		Line.erase(0, pos + Seperator.length());
	}

	if (Line != "")
		vClient.push_back(Line);

	return vClient;
}

stClientRecord ConvertLineToRecord(string& Line, stClientRecord& stClient)
{
	vector <string> vClient;
	vClient = SplitString(Line, "#//#");

	stClient.AccountNum = vClient[0];
	stClient.PinCode = vClient[1];
	stClient.Name = vClient[2];
	stClient.Phone = vClient[3];
	stClient.AccountBalance = stod(vClient[4]);

	return stClient;

}

vector <stClientRecord> LoadDataFromFileToVector(string FileName)
{
	fstream MyFile;
	string Line = "";
	vector <stClientRecord> vClient;
	stClientRecord stClient;

	MyFile.open(FileName, ios::in);

	if (MyFile.is_open())
	{
		while (getline(MyFile, Line))
		{
			if (Line != "")
			{
				vClient.push_back(ConvertLineToRecord(Line, stClient));
			}
		}
		MyFile.close();
	}

	return vClient;
}

bool IsAccountNumberExist(string& An, stClientRecord& stClient, string FileName)
{
	vector <stClientRecord> vClient;
	vClient = LoadDataFromFileToVector(FileName);

	for (stClientRecord CliRec : vClient)
	{
		if (An == CliRec.AccountNum)
		{
			stClient = CliRec;
			return true;
		}
	}
	return false;
}

void PrintClientDetails(string& An, stClientRecord& stClient)
{
	cout << "\nThe Following are The Client Details :\n\n";

	cout << "Account Number   :" << stClient.AccountNum << "\n";
	cout << "Pin Code         :" << stClient.PinCode << "\n";
	cout << "Name             :" << stClient.Name << "\n";
	cout << "Phone            :" << stClient.Phone << "\n";
	cout << "AccouBalance     :" << stClient.AccountBalance << endl;
}

char ReadUserAnswerYesOrNo()
{
	char Ans = 'Y';
	cout << "\nAre You Sure you want to delete this client?\n";
	cout << "Y/N? ";
	cin >> Ans;

	do
	{
		if (Ans != 'Y' && Ans != 'N' && Ans != 'y' && Ans != 'n')
		{
			cout << "\nWrong Input!, Please Enter The Right One !\n";
			cout << "Y/N? ";
			cin >> Ans;
		}

	} while (Ans != 'Y' && Ans != 'N' && Ans != 'y' && Ans != 'n');

	return Ans;
}

vector <string> DeleteClientFromFile(string FileName, string& An, char& Ans, stClientRecord& stClient)
{
	vector <string> vClient;

	fstream MyFile;
	if (Ans == 'Y' || Ans == 'y')
	{
		string Line = "";

		MyFile.open(FileName, ios::in);
		if (MyFile.is_open())
		{
			while (getline(MyFile, Line))
			{
				if (Line != "")
				{
					stClientRecord TempClient;
					TempClient = ConvertLineToRecord(Line, TempClient);

					if (An != TempClient.AccountNum)
					{
						vClient.push_back(Line);
					}
				}
			}
			MyFile.close();
		}
		cout << "\nCLient Deleted Successfully." << endl;
	}

	return vClient;
}

void UpdateFileAfterDelete(string An, string FileName, stClientRecord& stClient)
{
	char Ans = ReadUserAnswerYesOrNo();

	vector <string> vClient = DeleteClientFromFile(FileName, An, Ans, stClient);

	fstream MyFile;

	if (Ans == 'Y' || Ans == 'y')
	{
		MyFile.open(FileName, ios::out);
		if (MyFile.is_open())
		{
			for (string& s : vClient)
			{
				MyFile << s << endl;
			}
			MyFile.close();
		}
	}
}

int main()
{
	string An = ReadAccountNumber("Please, Enter Account Number?");
	stClientRecord stClient;
	string FileName = "MyOwnFile.txt";

	if (IsAccountNumberExist(An, stClient, FileName))
	{
		PrintClientDetails(An, stClient);
		UpdateFileAfterDelete(An, FileName,stClient);
	}
	else
	{
		cout << "\nClient With Account Number " << An << " Not Found !" << endl;
	}
	
	system("pause>0");

	return 0;
}