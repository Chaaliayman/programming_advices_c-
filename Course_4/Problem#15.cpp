#include <cstdio>
#include <iostream>
#include <cstring>
using namespace std;
struct sDate
{
    short Day;
    short Month;
    short Year;
};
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


bool ChecklastDay(sDate Data)
{
   
    return (Data.Day == NumberofDayinmonth(Data.Month, Data.Year));
}
bool ChecklastMonth(short Month)
{
    return (Month == 12);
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

 

sDate ReadFullData ()
{
    sDate Date;
    Date.Day = readDay();
    Date.Month = readMonth(); 
    Date.Year =  readyear();
    return Date;
}

int main()
{
    sDate Date1 = ReadFullData();
    if(ChecklastDay(Date1))
    {
        cout<<"\nYes, Day is last Day in Month";
    }
    else
    {
        cout<<"\nNO, Day is Not last Day in Month";
    }
    if(ChecklastMonth(Date1.Month))
    {
        cout<<"\nYes, Month is last Month in year";
    }
     else
    {
        cout<<"\nNO,  Month is Not last Month in year";
    }
    system("pause>0");
}