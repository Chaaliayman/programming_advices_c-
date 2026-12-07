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

bool IsMatrixSparce(int arr[3][3] ,  short ROWS, short COLS)
{
    int matrix = ROWS * COLS;
    return (counternumber(arr,0,3,3)>= (matrix / 2));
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
    if(IsMatrixSparce(arr,3,3))
    {
        cout<<"Yes :It is Sparse";
    }
    else
    {
        cout<<"NO :It's NOt Sparse";

    }
    return 0;
}