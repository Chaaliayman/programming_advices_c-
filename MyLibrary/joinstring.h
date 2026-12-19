#pragma once
#include <string>
#include <vector>
using namespace std;
namespace joinstring
{
    string ft_joinstring(vector<string> vstring , string character)
    {
        string s1 = " ";
        for(int i = 0; i < vstring.size();i++)
        {
            s1 += vstring[i];
            if(i < vstring.size() - 1)
            {
                s1 += character;
            }
        }
        return s1;
    }

}