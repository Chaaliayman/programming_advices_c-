#include <algorithm>
#include <iostream>
#include <vector>
#include <cstring>
using namespace std;
string ReplaceWordInsideStrin(string S1,string stringto ,string TOstringto)
{
    short   po = S1.find(stringto);
    while(po != std::string::npos)
    {
        S1 = S1.replace(po,stringto.length(),TOstringto);
        po =  po = S1.find(stringto);
    }
    return S1;
}
int main()
{
    string str = "AYMAN CHAALI jordan jordan nice country ";
    cout<<str<<endl;
    cout<<ReplaceWordInsideStrin(str,"jordan","MARAKCH");
    return 0;
}
