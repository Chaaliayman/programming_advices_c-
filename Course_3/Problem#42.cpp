#include <iostream>
#include <cstring>
using namespace std;

string RemovePunctuations(string S1)
{
    string string1 = "";
    for(int i = 0; i < S1.length();i++)
    {
        if(!ispunct(S1[i]))
        {
            string1 += S1[i];
        }
    }
    return string1;
}
int main()
{
    string str = "AYMAN CHAALI , I'S";
    cout<<str<<endl;
    cout<<RemovePunctuations(str);
    return 0;
}
