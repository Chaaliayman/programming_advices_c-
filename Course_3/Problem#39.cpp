#include <cstring>
#include <vector>
#include <iostream>
using namespace std;

string joinstring(vector<string> vstring, string Delim , unsigned short len)
{
    string S1 = " ";
    for(int i = 0; i < vstring.size() && i < len;i++)
    {
        S1 += vstring[i];
        if(i < len - 1 )
        {
            S1 += Delim;
        }
    }
    return S1;
}
string joinstring(vector<string> vstring, string Delim)
{
    string s1 = " ";
    for(int i = 0; i < vstring.size();i++)
    {
        s1 += vstring[i];
        if(i < vstring.size())
        {
            s1 += Delim;
        }
    }
    return s1;
}

int main()
{
    vector <string> str ={"AYMAN","CHAALI","SOU","programming_advices_","Wasssim","vector","1337"};
    cout<<"vector after join :"<<joinstring(str,"-",5)<<endl;
    cout<<endl<<joinstring(str,".");
    return 0;
}
