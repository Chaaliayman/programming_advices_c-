#include <iostream>
#include <cstring>
using namespace std;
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
void PrintClient(stclient client)
{
    cout <<client.AccountNumber<<" ";
    cout <<client.PinCode<<" ";
    cout <<client.Name <<" ";
    cout <<client.Phone <<" ";
    cout <<client.AccountBalance;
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
int main()
{
   stclient client = Readstclient();
    cout << "\nclient Record for saving is :\n";
    cout << ClientToLine(client) << endl;
    return 0;
}