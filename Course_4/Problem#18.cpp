#include <ctime>
#include<iostream>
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
    return (Data.Day == NumberofDayinmonth(Data.Month,Data.Year));
}
 
bool ChecklastMonth(short Month)
{
    return (Month == 12);
}

sDate  increaseDataByoneDay(sDate Data)
{
    if(ChecklastDay(Data))
    {
        if( ChecklastMonth(Data.Month))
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
bool IsDate1BeforeDate2(sDate Date1, sDate Date2)
{
    if(Date1.Year != Date2.Year)
    {
        return Date1.Year < Date2.Year;
    }
    if(Date1.Month != Date2.Month)
    {
        return Date1.Month < Date2.Month;
    }
    return Date1.Day < Date2.Day;
}
int GetDifferenceInDays(sDate Date1, sDate Date2 , bool IncludeEndDay = false)
{
    int Days = 0;
    while(IsDate1BeforeDate2(Date1 , Date2))
    {
        Days++;
        Date1 = increaseDataByoneDay(Date1);
    }
    return IncludeEndDay? ++Days : Days;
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

sDate GetSystemDate()
{
    sDate Date;
    time_t t = time(0);
    tm* now = localtime(&t);
    Date.Year = now -> tm_year + 1900;
    Date.Month = now->tm_mon + 1;
    Date.Day = now -> tm_mday;
    return Date;
}

int main()
{
    sDate Date1 = ReadFullData();
    sDate Date2 = GetSystemDate();

    cout<<"\nYour age is  "
    <<GetDifferenceInDays(Date1,Date2,true)<<"Day(s)";
    return 0;
}
