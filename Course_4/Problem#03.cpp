#include <iostream>
using namespace std ;

bool isleapYear(short num)
{
    return ((num % 4 == 0 && num % 100 != 0) || num % 400 == 0);
}

short readnumber()
{
    short num;
    cout<<"enter number :";
    cin>>num;
    return num;
}
int main()
{
    short num = readnumber();
    if(isleapYear(num))
    {
        cout<<"Leap year";
    }
    else{
        cout<<"Not Leap year";
    }
    return 0;
}
