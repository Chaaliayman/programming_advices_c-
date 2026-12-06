#include <iostream>
#include <cstdio>
#include <iostream>
#include <ctime>
#include <cstdlib>
using namespace std;

int numberRandom(int From , int To)
{
    int random = rand() % (To - From + 1) + From;
    return random;
}

void fillmatrixWithRandomnumber(int arr[3][3] ,  short ROWS, short COLS)
{
    for(int i = 0; i < ROWS; i++)
    {
        for(int j = 0; j < COLS;j++)
        {
            arr[i][j] = numberRandom(1,100);
        }
    }
}

bool areTypicalmatrix(int arr[3][3] , int arr2[3][3], short ROWS, short COLS)
{
    for(int i = 0; i < ROWS; i++)
    {
        for(int j = 0; j < COLS; j++)
        {
            if(arr[i][j] != arr2[i][j])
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
     srand((unsigned)time(NULL));

    int arr[3][3];
    int arr2[3][3];

    fillmatrixWithRandomnumber(arr,3,3);
    printf("Matrix 1:\n");
    printarray2(arr,3,3);
    fillmatrixWithRandomnumber(arr2,3,3);
    printf("Matrix 2:\n");
    printarray2(arr2,3,3);
    if(areTypicalmatrix(arr,arr2,3,3))
    {
        cout<<"\nYes: Both matrix  are Typical\n";
    }
    else
    {
        cout<<"\nNO: Both matrix  are NOT Typical";

    }
    return 0;
}
