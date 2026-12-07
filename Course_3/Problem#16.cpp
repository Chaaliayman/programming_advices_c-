#include <cstdio>
#include <iostream>
using namespace std;

bool checkrnumber(int arr[3][3] , int Number,short ROWS , short COLS)
{
   for(int i = 0; i < ROWS;i++)
   {
        for(int j = 0; j < COLS; j++)
        {
            if(arr[i][j] == Number)
            {
                return true;
            }
        }
   }
   return false;
}
void printarray2(int arr[3][3] ,  short ROWS, short COLS)
{
      for(int i = 0; i < ROWS; i++)
    {
        for(short j = 0; j < COLS; j++)
        {
            cout<<arr[i][j]<<"\t";
        }
        cout<<endl;
    }
}
int main()
{
    int arr[3][3] = {{77,5,12},{22,20,1},{1,0,9}};
    int Number;

    cout<<"please enter number to look for in matrix?";
    cin>>Number;

    printf("Matrix 1:\n");
    printarray2(arr,3,3);
    if(checkrnumber(arr,Number,3,3))
    {
        cout<<"yes it is there";
    }
    else{
        cout<<"No : it's Not there";

    }
    return 0;
}