#include <cstdio>
#include <iostream>
using namespace std;

int minnumber(int arr[3][3],short ROWS , short COLS)
{
   int min =  arr[0][0];
   for(int i = 0; i < ROWS;i++)
   {
        for(int j = 0; j < COLS; j++)
        {
            if(arr[i][j] < min)
            {
                min = arr[i][j];
            }
        }
   }
   return min;
}


int maxnumber(int arr[3][3],short ROWS , short COLS)
{
   int max =  arr[0][0];
   for(int i = 0; i < ROWS;i++)
   {
        for(int j = 0; j < COLS; j++)
        {
            if(arr[i][j] > max)
            {
                max = arr[i][j];
            }
        }
   }
   return max;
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
    

    printf("Matrix 1:\n");
    printarray2(arr,3,3);
    cout<<"Minimum Number is :"<<minnumber(arr,3,3)<<endl;
    cout<<"Max Number is :"<<maxnumber(arr,3,3);

    return 0;
}