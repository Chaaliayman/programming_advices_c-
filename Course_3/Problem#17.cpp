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

void PrintNumber(int arr[3][3] , int arr2[3][3],short ROWS , short COLS)
{
    int Number;
    for(int i = 0; i < ROWS;i++)
    {
        for(int j = 0; j < COLS; j++)
        {
            Number =  arr[i][j];
            if(checkrnumber(arr2,Number,ROWS,COLS))
            {
                cout<<Number<<" ";
            }
        }
   }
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
    int arr2[3][3] = {{50,80,90},{22,7,1},{10,8,33}};
    
    printf("Matrix 1:\n");
    printarray2(arr,3,3);
    printf("Matrix 2:\n");
    printarray2(arr2,3,3);
    PrintNumber(arr,arr2,3,3);

    return 0;
}