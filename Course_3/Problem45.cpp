#include <iostream>
#include <cstring>
#include <fstream>
using namespace std;
const string clientnamefile = " clienttext";
struct stclient
{
    string AccountNumber;
    string PinCode;
    string Name;
    string Phone;
    double AccountBalance;
};
stclient Readstclient()
{
    stclient client;

    cout << "Enter account number: ";
    cin >> client.AccountNumber;

    cout << "Enter pin code: ";
    cin >> client.PinCode;

    cout << "Enter name: ";
    cin.ignore();
    getline(cin, client.Name);

    cout << "Enter phone: ";
    getline(cin, client.Phone);

    cout << "Enter account balance: ";
    cin >> client.AccountBalance;

    return client;
}
string ClientToLine(stclient client, string delim = "<#//#")
{
    string result = "";
    result  += client.AccountNumber + delim;
    result  += client.PinCode + delim;
    result  += client.Name + delim;
    result  += client.Phone + delim;
    result  += to_string(client.AccountBalance);
    return result;

}

void addDataclientofile(const string &filename ,const string &stdataline)
{
    fstream Myfile;
    Myfile.open(filename,ios::app | ios::out);
    if(  Myfile.is_open())
    {
        Myfile<<stdataline<<endl;
        Myfile.close();
    }
}
void addnewclient()
{
    stclient client;
    client = Readstclient();
    addDataclientofile(clientnamefile,ClientToLine(client));
}

void AddClient() {
    char add = 'Y';
    do {
        system("cls");
        cout<<"Adding New client";
        addnewclient();
 
        cout<<"Client added successfully, do you want to add more clients Y/N?: ";
        cin>>add;
    } while (add == 'Y' || add == 'y');
}

int main()
{
    AddClient();
    return 0;
}