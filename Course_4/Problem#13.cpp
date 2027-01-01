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
bool IsDate1AfterDate2(sDate Date1, sDate Date2)
{
    if(Date1.Year > Date2.Year) 
    {
        return true;
    }
    if(Date1.Year == Date2.Year)
    {
        if(Date1.Month > Date2.Month)
        {
            return true;
        }    
        if(Date1.Month == Date2.Month)
        {
            if(Date1.Day > Date2.Month)
            {
                return true;
            }
        }
    }
    return false;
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
    sDate Date2 = ReadFullData();  
    if(IsDate1AfterDate2(Date1 , Date2))
    {
        cout<<"\nYes, Date1 is Less Than Date2";
    }
    else
    {
        cout<<"\nNo, Date1 is Not Less Than Date2";
    }
    system("pause>0");
}