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
bool vowels(char S1)
{
    S1 = tolower(S1);
    return (S1 == 'a' || S1 == 'e' || S1 == 'i' || S1 == 'o' || S1 == 'u');
}

int counter_vowels(string &S1)
{
    int counter = 0;
    for(int i = 0; i < S1.length();i++)
    {
        if(vowels(S1[i]))
            counter++;
    }
    return counter;
}

int main()
{
    string str = readstring();
    cout<<"Number of vowels is "<<counter_vowels(str);
    return 0;
}
