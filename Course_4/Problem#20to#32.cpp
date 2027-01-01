#include <iostream>
#include <cstdio>
using namespace std;
using std::puts;

struct SDate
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

bool ChecklastDay(SDate Date)
{
    return Date.Day == NumberofDayinmonth(Date.Month,Date.Year);
}
bool ChecklastMonth(short Month)
{
    return Month == 12;
}

SDate  increaseDataByoneDay(SDate Date)
{
    if(ChecklastDay(Date))
    {
        if(ChecklastMonth(Date.Month))
        {
            Date.Month = 1;
            Date.Day = 1;
            Date.Year++;
        }
        else
        {
            Date.Day = 1;
            Date.Month++;   
        }
    }
    else
    {
        Date.Day++;
    }
    return Date;
}
SDate  increaseDataBytenDay(short Date ,SDate Date1)
{
    for(short i = 0; i < Date;i++)
    {
        Date1 = increaseDataByoneDay(Date1);
    }
    return Date1;
}

SDate  increaseDataByMonth(short Month ,SDate Date1)
{
    for(short i = 0; i < Month;i++)
    {
        if(ChecklastMonth(Date1.Month))
        {
            Date1.Month = 1;
            Date1.Year++;
        }
        else
        {
            Date1.Month++;
        }
    }
    int maxDaysInCurrentMonth  = NumberofDayinmonth(Date1.Month , Date1.Year);
    if(Date1.Day > maxDaysInCurrentMonth)
    {
        Date1.Day = maxDaysInCurrentMonth;
    }
    return Date1;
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

SDate ReadFullData ()
{
    SDate Date;
    Date.Day = readDay();
    Date.Month = readMonth(); 
    Date.Year =  readyear();
    return Date;
}
int main()
{
    SDate Date = ReadFullData();
    puts("\nDate After:");
    Date =increaseDataByoneDay(Date);
    cout<<"01-adding on day is :"<<Date.Day<<"/"<<Date.Month<<"/"<<Date.Year<<endl;
    Date =increaseDataBytenDay(10,Date);
    cout<<"02-adding 10 day is :"<<Date.Day<<"/"<<Date.Month<<"/"<<Date.Year<<endl;
    Date = increaseDataBytenDay(7,Date);
    cout<<"03-adding one week is :"<<Date.Day<<"/"<<Date.Month<<"/"<<Date.Year<<endl;
    Date = increaseDataBytenDay(7 * 10,Date);
    cout<<"04-adding one week is :"<<Date.Day<<"/"<<Date.Month<<"/"<<Date.Year<<endl;
    Date = increaseDataByMonth(1,Date);
    cout<<"05-adding one Month is :"<<Date.Day<<"/"<<Date.Month<<"/"<<Date.Year<<endl;

}