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

int SUMOF2DARRAY(int arr[3][3] ,  short ROWS, short COLS)
{
    int sum = 0;
    for(int i = 0; i < ROWS; i++)
    {
        for(int j = 0; j < COLS; j++)
        {
            sum += arr[i][j];
        }
    }   
    return sum;
}

void printMatrix(int arr[3][3] , short ROWS , short Cols)
{
    for(int i = 0; i < ROWS; i++)
    {
        for(int j = 0; j < Cols; j++)
        {
            cout<<arr[i][j]<<" \t";
        }
        printf("\n");
    }
}

int main()
{
    srand((unsigned)time(NULL));
    
    int arr[3][3];
    fillmatrixWithRandomnumber(arr,3,3);
    printf("Matrix1 :\n");
    printMatrix(arr,3,3);
    cout<<"sum of Matrix1 is "<< SUMOF2DARRAY(arr,3,3);
    return 0;
}