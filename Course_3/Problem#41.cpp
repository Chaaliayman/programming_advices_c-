#include <string>
#include <vector>
#include <cctype>
#include <iostream>
using namespace std;

vector <string> splitstring(string S1,char Delim )
{   
    vector <string> vstring;
    string  word = "";
    for(int i = 0; i < S1.length();i++)
    {
        if(S1[i] != Delim)
        {
            word += S1[i];
        }
        else
        {
            vstring.push_back(word);
            word.clear( );
        }
    }
    vstring.push_back(word);
    return vstring;
}

string joinstring(vector<string> vstring, string Delim)
{
    string vstring2 = "";
    for(int i = 0; i < vstring.size();i++)
    {
        vstring2  += vstring[i];
        if(i < vstring.size() - 1)
        {
            vstring2 += Delim;   
        }
    }
    return vstring2;
}

string LowerALLstring(string s1)
{
    for(int i = 0; i < s1.length();i++)
    {
        s1[i] = tolower(s1[i]);
    }
    return s1;
}

string ReplaceWordInStringUsingSpliting(string String, string StringToReplace, string ReplaceTo, bool MatchCase = true)
{
    vector <string> vString =  splitstring(String,' ');
    for(string &s1 : vString)
    {
        if(MatchCase)
        {
            if(s1 == StringToReplace)
            {
                s1 = ReplaceTo;
            }
        }
        else
        {
            if(LowerALLstring(s1) == LowerALLstring(StringToReplace))
            {
                s1 = ReplaceTo;
            }
        }
    }
    return joinstring(vString," ");
}

int main()
{
    string s1 = "i'm ayman chaali I'm ";
    cout<<ReplaceWordInStringUsingSpliting(s1,"i'm","USA")<<endl;
    cout<<endl<<ReplaceWordInStringUsingSpliting(s1,"i'm","USA",false);
    return 0;
}
