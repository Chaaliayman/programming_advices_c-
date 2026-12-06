#include <iostream>
#include <vector>
using namespace std;
void readnmber(vector<int> &num)
{
    int number;
    char chau;
    do{
        cout<<"enter number";
        cin>>number;
        while(cin.fail())
        {
            cin>>number;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(),'\n');
            cout<<"please enter num";
            cin>>number;
        }
            cout<<"yes and No";
            num.push_back(number);
    }while(chau == 'y' && chau == 'Y');
}
void printvectore(vector<int> num)
{
    for(int &la : num)
    {
        cout<<la<<" ";
    }
}
int main()
{
    vector<int> num;
    readnmber(num);
    printvectore(num);
    
}