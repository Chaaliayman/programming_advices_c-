#include <cstdio>
#include <iostream>
using namespace std;

int counternumber(int arr[3][3] , int Number,short ROWS , short COLS)
{
   int counter = 0;
   for(int i = 0; i < ROWS;i++)
   {
        for(int j = 0; j < COLS; j++)
        {
            if(arr[i][j] == Number)
            {
                counter++;
            }
        }
   }
   return counter;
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
    int arr[3][3] = {{0,0,12},{0,0,1},{0,0,9}};
    int Number;

    cout<<"enter number to count in matrix?";
    cin>>Number;

    printf("Matrix 1:\n");
    printarray2(arr,3,3);
    cout<<"Number "<<Number<<" count in matrix is "<<counternumber(arr,Number,3,3);
    return 0;
}