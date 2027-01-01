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

short NumberOfDayFromTheBeginingofTheYear(short Day, short month , short year)
{
    int totalDays = Day;
    for(int i = 1; i < month; i++)
    {
        totalDays += NumberofDayinmonth(i,year);
    } 
    return totalDays;
}
sDate DataaddDays(int Days , sDate Date)
{
    int RemainingDays = Days + NumberOfDayFromTheBeginingofTheYear(Date.Day,Date.Month,Date.Year);
    short MonthDays = 0;
    Date.Month = 1;
    while(true)
    {
        MonthDays = NumberofDayinmonth(Date.Month , Date.Year);
        if(RemainingDays > MonthDays)
        {
            RemainingDays -= MonthDays;
            Date.Month++;
            if(Date.Month > 12)
            {
                Date.Month = 1;
                Date.Year++;
            }
        }
        else
        {
            Date.Day = RemainingDays;
            break;
        }
    }
    return Date;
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

int readdateDays()
{
    short Days;
    cout<<"\nHow many days to add?";
    cin>>Days;
    return Days;
}

int main()
{
    sDate Date = ReadFullData();
    short Days = readdateDays();  
    Date = DataaddDays(Days,Date);
    cout<<"\nDate after adding ["<<Days<<"] Days is ";
    cout<<Date.Day<<"/"<<Date.Month<<"/"<<Date.Year;
    system("pause>0");
}