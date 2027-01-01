#include <iostream>
#include <cstdlib>
#include <cstring>
#include "binary_to_decimal.h"

using namespace std;
using namespace binarydecimal;
int main()
{
    char s1[] = "10101";
   
    int val1 = convert(s1);
    cout<<val1;
    return 0;
}