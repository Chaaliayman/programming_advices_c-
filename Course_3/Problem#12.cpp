#include <cstdio>
#include <iostream>
using namespace std;

bool IsIdentityMarix(int arr[3][3] , short ROWS , short COLS)
{
    for(int i = 0; i < ROWS; i++)
    {
        for(int j = 0; j < COLS; j++)
        {
            if(i == j && arr[j][i] != 1)
            {
                return false;
            }   
             if(i != j && arr[j][i] != 0)
            {
                return false;
            }   
        }
    }
    return true;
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
    int arr[3][3] = {{1,0,0},{0,1,0},{0,0,1}};
    printf("Matrix 1:\n");
    printarray2(arr,3,3);
    if(IsIdentityMarix(arr,3,3))
    {
        cout<<"\nYes:  matrix  are Identity\n";
    }
    else
    {
        cout<<"\nNO:   matrix  are NOT Identity";

    }
    return 0;
}