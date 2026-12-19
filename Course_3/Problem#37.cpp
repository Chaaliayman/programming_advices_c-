#include <iostream>
#include <cstring>
using namespace std;
string timeleft(string s1)
{
    for(short i = 0; i < s1.length();i++)
    {
        if(s1[i] != ' ' )
            return s1.substr(i,s1.length() - 1);
    }
    return " ";
}
string timeRight(string s1)
{
    for(short i = s1.length() - 1; i >= 0;i--)
    {
        if(s1[i] != ' ' )
            return s1.substr(0,i + 1);
    }
    return " ";
}

string time(string s1)
{
    return timeleft(timeRight(s1));
}
int main()
{
    string s1 = "     AYMNA CHAALI     ";
    cout<<s1;
    cout<<"\ntime left :"<<timeleft(s1);
    cout<<"\ntime Right :"<<timeRight(s1);
    cout<<"\ntime :"<<time(s1);
    return 0;
}
