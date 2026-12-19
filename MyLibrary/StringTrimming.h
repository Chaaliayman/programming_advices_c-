#pragma once
#include <string>
using namespace std;
namespace StringTrimming
{
   string timeleft(string S1)
   {
    for(short i = 0; i < S1.length();i++)
    {
        if(S1[i] != ' ')
        {
            return S1.substr(i,S1.length() - 1);
        }
    }
    return " ";
   } 
   string timeRight(string S1)
   {
     for(short i = S1.length() - 1; i >= 0;i--)
     {
        if(S1[i] != ' ')
        {
                return S1.substr(0,i + 1);
        }
    }
    return" ";
   }
    string time(string s1)
    {
        return (timeRight(s1));
    }

}  