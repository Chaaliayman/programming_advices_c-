#include <iostream>
using namespace std ;

bool isleapYear(short num)
{
    return ((num % 4 == 0 && num % 100 != 0) || num % 400 == 0);
}

int NumberofDaysinaAmonth(int MOnth , int year)
{
    if(MOnth < 1 || MOnth > 12)
    {
        return 0;
    }
    int numberOfdays[12] = {31,28,31,30,31,30,31,31,30,31,30,31};
    return (MOnth == 2) ? (isleapYear(year) ? 28 : 29):numberOfdays[MOnth - 1];
}

int readyear()
{
    int num;
    cout<<"please enter a year to chech";
    cin>>num;
    return num;
}

int readmonth()
{
    int month;
    cout<<"please enter a month to chech";
    cin>>month;
    return month;
}

int main()
{
    int year =  readyear();
    int month = readmonth();
    cout<<"number of Days in Month ["<<month<<"]"<<" is "<< NumberofDaysinaAmonth(month ,year) ;
    return 0;
}
