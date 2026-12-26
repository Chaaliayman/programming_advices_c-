#include <iostream>
using namespace std ;

short Dayofweekorder(short Day , short month , short year)
{
    short a,y,m;
    a = (14 - month) / 12;
    y = year - a;
    m = month + (12 * a) - 2;
    return (Day + y + (y / 4) - (y / 100) + (y / 400) + ((31 * m) / 12)) % 7;
}
string DayShortName(short Dayofweekorder)
{
    string arrDayNames [7] = {"sun","Mon","Tue","wed","thu","fri","sat"};
    return  arrDayNames[Dayofweekorder];
}
int readyear()
{
    int num;
    cout<<"please enter a year";
    cin>>num;
    return num;
}

int readmonth()
{
    int month;
    cout<<"please enter a month ";
    cin>>month;
    return month;
}
int readDAY()
{
    int DAY;
    cout<<"please enter a Day";
    cin>>DAY;
    return DAY;
}

int main()
{
    int year =  readyear();
    int month = readmonth();
    int dya = readDAY();

    cout<<"\nDate        :"<<dya<<"/"<<month<<"/"<<year<<endl;
    cout<<"Day order   :"<<Dayofweekorder(dya,month,year)<<endl;
    cout<<"Day Name    :"<<DayShortName(Dayofweekorder(dya,month,year));
    return 0;
}
