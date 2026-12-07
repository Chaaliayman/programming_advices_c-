#include <cctype>
#include<string>
#include <iostream>
using namespace std;
string readstring()
{
    string str;
    cout<<"Please enter you are string :";
    getline(cin,str);
    return str;    
}
void tolowerstring(string &S1)
{
    int i = 0;
    while(S1[i] != '\0')
    {
        if(S1[i] >= 'A' && S1[i] <= 'Z')
            S1[i] = (char)tolower(S1[i]);
        i++;
    }
    cout<<S1;
}
void toupperstring(string &S1)
{
    int i = 0;
    while(S1[i] != '\0')
    {
        if(S1[i] >= 'a' && S1[i] <= 'z')
            S1[i] = (char)toupper(S1[i]);
        i++;
    }
    cout<<S1;
}
int main()
{
   string str = readstring();

    string strLower = str;
    string strUpper = str;

    cout << "\nLowercase: ";
    tolowerstring(strLower);

    cout << "\nUppercase: ";
    toupperstring(strUpper);

    return 0;
}