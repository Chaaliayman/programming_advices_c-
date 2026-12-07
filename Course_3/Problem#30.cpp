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
 int count_small_latters(string &S1 )
{
   char ch;
    cout << "Please enter a character: ";
    cin >> ch;
    int count = 0;
    for(int i = 0;i < S1.length();i++)
    {
        if(S1[i] == ch || (tolower(S1[i]) == tolower(ch)))
        {
            count++;
        }
    }
    return count;
}
int main ()
{
    string str = readstring();
    cout<<"letter count "<<count_small_latters(str);
    return 0;
}
