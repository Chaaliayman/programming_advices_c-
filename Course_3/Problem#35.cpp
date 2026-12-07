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

int count_words(string &S1)
{
    int counter = 0;
    for(int i = 0; i < S1.length();i++)
    {
        if(S1[i] == ' ' && S1[i + 1] != ' ')
        {
            counter++;
        }
    }
    return counter;
}
int main()
{
    string str = readstring();
    cout<<"your string wrords are :"<<endl;
    cout<< count_words(str);
    return 0;
}
