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
sDate  increaseDataByoneDay(sDate Data)
{

    if(ChecklastDay(Data))
    {
        if(ChecklastMonth(Data.Month))
        {
            Data.Month = 1;
            Data.Day = 1;
            Data.Year++;
        }
        else
        {
            Data.Day = 1;
            Data.Month++;
        }
    }
    else
    {
        Data.Day++;
    }
    return Data;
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
    Date1 = increaseDataByoneDay(Date1);
    cout<<Date1.Day<<"/"<<Date1.Month<<"/"<<Date1.Year;
    system("pause>0");
}