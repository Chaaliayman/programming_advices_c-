#include <cctype>
#include<string>
#include <iostream>
using namespace std;
string readstring()
{
    string str;
    cout<<"Please enter you are string :";
    getline(cin,str);
    return str;    
}
void ToggleCase(string &S1)
{ 
        int i = 0;
        while(S1[i] != '\0')
        {
            if(S1[i] >= 'A' && S1[i] <= 'Z')
            {
                S1[i] += 32;
                
            }
            else if(S1[i] >= 'a' && S1[i] <= 'z')
            {
                S1[i] -= 32;
            }
            i++;
        }
}

int main()
{
   string str = readstring();
    ToggleCase(str);
    cout << "Result: " << str << endl;

    return 0;
}