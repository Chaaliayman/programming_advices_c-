#include <iostream>
using namespace std;

void ft_leap_year(long number)
{
    if((number % 4 == 0 && number % 100 != 0 ) || number % 400 == 0)
    {
        cout<<"Leap year ";
    }
    else
    {
        cout<<"Not Leap year ";
    }
}

long readnumber()
{
    long number;
    cout<<"enter number:";
    cin>>number;
    return number;
}

int main ()
{
    int number = readnumber();
    ft_leap_year(number);
    return 0;
}