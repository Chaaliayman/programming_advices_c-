#include <iostream>
using namespace std;
int num;
int month;
bool isleapYear()
{
    if((num % 4 == 0 && num % 100 != 0) || num % 400 == 0)
    {
        return true;
    }
    else{
        return false;
    }
}

int days_Year()
{
    if(month == 2)
    {
        if(isleapYear())
        {
            return 29;
        }
        else
        {
            return 28;
        }
    }
    if(month == 4 || month == 6 || month == 9 || month == 11)
    {
        return 30;
    }
    if(month >= 1 && month <= 12)
    {
        return 31;
    }
    return 0;

}

int hours_leap()
{
    return days_Year() * 24;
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

int readmonth()
{
    cout<<"please enter a month to chech";
    cin>>month;
    return month;
}

void printf_result()
{
    readnumber();
    readmonth();
    cout<<"Number of Day in year ["<<month<<"] is "<<days_Year()<<"\n";
    cout<<"Number of hours in year ["<<month<<"] is "<<hours_leap()<<"\n";
    cout<<"Number of minutes in year ["<<month<<"] is "<<minutess_leap()<<"\n";
    cout<<"Number of <seconds in year ["<<month<<"] is "<<secondss_leap()<<"\n";

}

int main()
{
    printf_result();
    return 0;   
}
