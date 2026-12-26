#include <iostream>
using namespace std;
int num;

  
int isleapYear()
{
    if((num % 4 == 0 && num % 100 != 0) || num % 400 == 0)
    {
        return 366;
    }
    else{
        return 365;
    }
}

int hours_leap()
{
    return isleapYear() * 24;
}

int minutess_leap()
{
    return hours_leap() * 60;
}

int secondss_leap()
{
    return minutess_leap() * 60;
}

int readnumber()
{
    cout<<"please enter a year to chech";
    cin>>num;
    return num;
}

void printf_result()
{
    readnumber();
    cout<<"Number of Day in year ["<<num<<"] is "<<isleapYear()<<"\n";
    cout<<"Number of hours in year ["<<num<<"] is "<<hours_leap()<<"\n";
    cout<<"Number of minutes in year ["<<num<<"] is "<<minutess_leap()<<"\n";
    cout<<"Number of <seconds in year ["<<num<<"] is "<<secondss_leap()<<"\n";

}

int main()
{
    printf_result();
    return 0;
}
