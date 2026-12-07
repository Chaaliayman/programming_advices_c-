#include<string>
#include <iostream>
using namespace std;

void printffirst(string S1)
{
    int i = 0;
    while(S1[i] != '\0')
    {
        if(i == 0 || S1[i - 1] == ' ')
            cout << S1[i]<<" ";
        i++;
    }
}
int main()
{
    string str;
    cout<<"Please enter you are string :";
    getline(cin,str);
    printffirst(str);
    returm 0;
}
