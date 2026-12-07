#include <cctype>
#include<string>
#include <iostream>
using namespace std;

void printffirst(string S1)
{
    int i = 0;
    while(S1[i] != '\0')
    {
        if(i == 0 || S1[i - 1] == ' ' )
            S1[i] = (char)toupper(S1[i]);
        i++;
    }
    cout<<S1;
}
int main()
{
    string str;
    cout<<"Please enter you are string :";
    getline(cin,str);
    printffirst(str);
    return 0;
}