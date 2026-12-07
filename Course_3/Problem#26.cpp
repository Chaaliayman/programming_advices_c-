#include <cctype>
#include<string>
#include <iostream>
using namespace std;
char readstring()
{
    char str;
    cout<<"Please enter you are string :";
    cin>>str;
    return str;    
}
void SwapCase(char &S1)
{ 
        if(S1 >= 'A' && S1 <= 'Z')
            S1 += 32;
        else if(S1 >= 'a' && S1 <= 'z')
            S1 -= 32;
}

int main()
{
   char str = readstring();
    SwapCase(str);
    cout << "Result: " << str << endl;

    return 0;
}