#pragma once
#include <cstdlib>
#include <cstring>
using namespace std;

namespace str_cat
{
    char *Mystrcat(char *S1 , char *S2)
    {
        int len1 = strlen(S1);
        int len2 = strlen(S2);
        int size =  len1 + len2 + 1;
        char *S = (char*)calloc(size,sizeof(char));
        for(int i = 0; i < len1;i++)
        {
            S[i] = S1[i];
        }
        for(int i = 0; i < len2;i++)
        {
            S[len1 + i] = S2[i];
        }
        S[size - 1] = '\0';
        return S;
    }
}