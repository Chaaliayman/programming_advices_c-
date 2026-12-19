#include <iostream>
#include <cstring>
#include <vector>
using namespace std;

string readuserstring()
{
    string str;
    cout<<"please enter your string ";
    getline(cin,str);
    return str;
}

vector <string> splitstring(string S1,char Delim )
{
    vector <string> vstring;
    string word = "";
    for(int i = 0; i < S1.length();i++)
    {
        if(S1[i] != Delim )
        {
            word += S1[i];
        }
        else 
        {
            vstring.push_back(word);
            word.clear();
        }
    }
    vstring.push_back(word);
    return vstring;
}
int main()
{
    string s1 = readuserstring();
    vector <string> S2 = splitstring(s1 , '-');
    cout<<"Touken :"<<S2.size()<<endl;
    for(string &S3 : S2)
    {
        cout<<S3<<endl;   
    }
    return 0;
}
