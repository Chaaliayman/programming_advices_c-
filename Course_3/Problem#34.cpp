#include <iostream>
#include <cctype>
#include<string>
using namespace std;
string readstring()
{
    string str;
    cout<<"Please enter you are string :";
    getline(cin,str);
    return str;    
} 

void printf_Newline_string(string &S1)
{
    for(int i = 0; i < S1.length();i++)
    {
        if(S1[i] == ' ')
        {
            cout<<" \n";
        }
        else
        {
            cout<<S1[i];
        }
    }
}
int main()
{
    string str = readstring();
    cout<<"your string wrords are :"<<endl;
    printf_Newline_string(str);
    return 0;
}
