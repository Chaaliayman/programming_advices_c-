#include <cstring>
#include <vector>
#include <iostream>
using namespace std;

string joinstring(vector<string> vstring, string Delim)
{
    string S1 = " ";
    for(int i = 0; i < vstring.size();i++)
    {
        S1 += vstring[i];
        if(i < vstring.size() - 1)
        {
            S1 += Delim;
        }
    }
    return S1;
}

int main()
{
    vector <string> str ={"AYMAN","CHAALI","SOU"};
    cout<<joinstring(str,"-");
    return 0;
}
