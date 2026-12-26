#include <cstdio>
#include <iostream>
#include <cstring>
using namespace std;

bool isleapYear(short num)
{
    return (num % 4 == 0 && num % 100 != 0) || (num % 400 == 0);
}

short Dayofweekorder(short Day , short month , short year)
{
    short a,y,m;
    a = (14 - month) / 12;
    y = year - a;
    m = month + (12 * a) - 2;
    return (Day + y + (y / 4) - (y / 100) + (y / 400) + ((31 * m) / 12)) % 7;   
}

string Dayshortname(short DayofweekOrder)
{
    string arrDayName [] = {"Su","Mo","Tu","We","Th","Fr","Sa"};
    return arrDayName[DayofweekOrder];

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

string monthshortname(short MonthNumber)
{
    string Months[12] = {"Jan","Feb","Mar","Apr","May","Jun"
        ,"Jul","Aug","Sept","Oct","Nov","Dec"};
    return Months[MonthNumber- 1];
}

void printMonthCalendar(short  month,short year)
{
    int NumberofDay;
    int Current = Dayofweekorder(1,month,year);
    NumberofDay =  NumberofDayinmonth(month,year);
    printf("_________________%s_____________________\n",
    monthshortname(month).c_str());
    printf("   Su   Mo   Tu   We   Th   Fr   Sa \n");
   int i ;
    for(i = 0; i < Current;i++)
        printf("     ");
    for(int j = 1; j <= NumberofDay;j++)
    {
        printf("%5d",j);
        if (++i == 7)
        {
            i = 0;
            printf("\n");
        }
    }
    printf("\n_________________________________________\n");


}

void printCalendaryear(int year)
{
    printf("\n_________________________________________\n");
    printf("        Calend",year);
    printf("\n_________________________________________\n");
    for(int i = 1; i <= 12;i++)
    {
        printMonthCalendar(i,year);
    }
}

int readyear()
{
    int num;
    cout<<"please enter a year";
    cin>>num;
    return num;
}

 
int main()
{
    int year =  readyear();
    printCalendaryear(year);
    system("pause>0");
    return 0;
}
