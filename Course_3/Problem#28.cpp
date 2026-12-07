#include <iostream>
#include <string>
using namespace std;
string readstring()
{
    string str;
    cout<<"Please enter you are string :";
    getline(cin,str);
    return str;    
}

int ft_strlen(const string &str)
{
    int i = 0;
    while(str[i] != '\0')
    {
        i++;
    }
    return i;
}
bool  small(char &str)
{
    return (str >= 'a' && str <= 'z');
}
int countersmall(string &str)
{
    int counter = 0;
    for(int i = 0; i < str.length();i++)
    {
        if(small(str[i]))
            counter++;
    }
    return counter;
}

bool  capital(char &str)
{
    return (str >= 'A' && str <= 'Z');
}

int counterft_capital(string &str)
{
    int counter = 0;
    for(int i = 0; i < str.length();i++)
    {
        if(capital(str[i]))
            counter++;
    }
    return counter;
}

int main()
{
    string str = readstring();
    cout<<"string lentgh :"<<(int)ft_strlen(str)<<endl;

    
    cout<<"capital letters count = "<<counterft_capital(str)<<endl;
    cout<<"small latters count = "<<countersmall(str)<<endl;
    return 0;
}