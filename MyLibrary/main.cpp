#include <iostream>
#include <cstdlib>
#include <cstring>
#include "My_strcat.h"

using namespace std;
using namespace str_cat;
int main()
{
    char s1[] = "ayman ";
    char s2[] = "ayman ";

    char *s = Mystrcat(s1,s2);
    cout<<s;
    free(s);
    return 0;
}