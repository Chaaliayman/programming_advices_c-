#include <cstdio>
#include <iostream>
#include <cstring>
using namespace std;

bool isleapYear(short num)
{
    return (num % 4 == 0 && num % 100 != 0) || (num % 400 == 0);
}


short NumberofDayinmonth(short  month,short year)
{
    if(month < 1 || month > 12)
    {
        return 0;
    }
    int days[12] = {31,28,31,30,31,30,31,31,30,31,30,31};
    return (month == 2)?(isleapYear(year)?29:28):days[month - 1];
}

short NumberOfDayFromTheBeginingofTheYear(short Day, short month , short year)
{
    int totalDays = Day;
    for(int i = 1; i < month; i++)
    {
        totalDays += NumberofDayinmonth(i,year);
    } 
    return totalDays;
}

int readDay()
{
    int num;
    cout<<"please enter a Day ";
    cin>>num;
    return num;
}


int readMonth()
{
    int num;
    cout<<"please enter a Month ";
    cin>>num;
    return num;
}



int readyear()
{
    int num;
    cout<<"please enter a year ";
    cin>>num;
    return num;
}

 
int main()
{
    int Day = readDay();
    int Month = readMonth(); 
    int year =  readyear();
    int lo = NumberOfDayFromTheBeginingofTheYear(Day,Month,year);
    cout<<"\nNumber of Days From the The begining of the year is "<<
    lo<<endl;
    cout<<"Date for ["<<lo<<"] is "<<Day<<"/"<<Month<<"/"<<year;
    system("pause>0");
}