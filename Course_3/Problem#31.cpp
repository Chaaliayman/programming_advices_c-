#include <iostream>
#include <string>
using namespace std;
char readstring()
{
    char str;
    cout<<"Please enter you are string :";
    cin>>str;
    return str;    
} 
string vowels(char &S1)
{
    switch(S1){
        case 'a':
            return "yes letter \'a\' is vowels";
        case 'e':
            return "yes letter \'e\' is vowels"; 
        case 'i':
            return "yes letter \'i\' is vowels"; 
        case 'o':
            return "yes letter \'o\' is vowels"; 
        case 'u':
            return "yes letter \'u\' is vowels"; 
        default:
            return "No '" + string(1,S1) +"' it's not a vowels"; 
    }
}
int main()
{
    char ch1 =  readstring();
    cout<<vowels(ch1);
    return 0;
}