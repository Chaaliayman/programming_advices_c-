#include <iostream>
#include "StringTrimming.h"

using namespace std;
using namespace StringTrimming;
int main()
{
   string s1 = "    HI I'M AYMAN CHAALI     ";
     cout<<s1;
    cout<<"\ntime left :"<<timeleft(s1);
    cout<<"\ntime Right :"<<timeRight(s1);
    cout<<"\ntime :"<<time(s1);

    return 0;
}