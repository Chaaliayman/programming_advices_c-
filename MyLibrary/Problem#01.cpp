#include <iostream>
using namespace std;

string numbertext(long long number)
{
    if (number == 0)
    {
        return "";
    }
    if (number >= 1 && number <= 19)
    {
        string arr[] = {"","one","Two","Three","Four","Five"
        ,"Six", "Seven","Eight","Nine","Ten", "Eleven"," Twelve","Thirteen"
        , "Fourteen","Fifteen","Sixteen","Seventeen","Eighteen", "Nineteen"};
        return arr[number] + "";
    }
    if (number >= 20 && number <= 99)
    {
        string arr[]={"","","twenty","Thirty","Forty","Fifty","Sixty"
            ,"Seventy","Eighty"," Ninety"};
        return arr[number / 10] +  " " + numbertext(number % 10); 
    }
    if (number >= 100 && number <= 199)
    {
        return "One Handred " + numbertext(number % 100);
    }
    if(number >= 200 && number <= 999)
    {
       return  numbertext(number / 100) + " Hundred " + numbertext(number % 100);;
    }
    if(number >= 1000 && number <= 1999)
    {
        return "One Thousand " + numbertext(number % 1000);
    }
    if(number >= 2000 &&  number <= 99999)
    {
        return numbertext(number / 1000) + " Thousand " + numbertext(number % 1000);
    }
    if(number >= 1000000 &&  number <= 1999999)
    {
        return "One million " + numbertext(number % 1000000);
    }
    if(number >= 2000000 &&  number <= 199999999)
    {
        return numbertext(number / 1000000) + " Million " + numbertext(number % 1000000);
    }
    if(number >= 1000000000 && number <= 9999999999)
    {
        return "One Billion " + numbertext(number % 1000000000);
    }
    else
    {
        return  numbertext(number / 1000000000) + " Billion " + numbertext(number / 1000000000);
    }
}

long long readnumber()
{
    int number;
    cout<<"enter a number:";
    cin>>number;
    return number;
}

int main ()
{
    int number = readnumber();
    cout<<numbertext(number);
    return 0;
}