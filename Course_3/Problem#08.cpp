#include <cstdio>
#include <iostream>
#include <ctime>
#include <cstdlib>
using namespace std;

int Randomnumber(int From , int To)
{
    int Random = rand() %  (To - From  + 1) + From;
    return Random;
}

void fillmatrixWithRandomnumber(int arr[3][3] ,  short ROWS, short COLS)
{
    for(int i = 0 ; i < ROWS; i++)
    {
        for(int j = 0; j < COLS; j++)
        {
            arr[i][j] = Randomnumber(1,100);
        }
    }
}
void  PrintMiddleRowofmatrix(int arr[3][3] ,  short ROWS, short COLS)
{
    short middle = ROWS / 2;
    for(int i = 0; i < COLS; i++)
    {
        printf("%0*d ", 2 ,arr[middle][i]);
    }
}

void  PrintMiddleCOLSofmatrix(int arr[3][3] ,  short ROWS, short COLS)
{
    short middle = COLS / 2;
    for(int j = 0; j < ROWS; j++)
    {
        printf("%0*d ",2 ,arr[j][middle]);
    }
}
void printMatrix(int arr[3][3] , short ROWS , short Cols)
{
    for(int i = 0; i < ROWS; i++)
    {
        for(int j = 0; j < Cols; j++)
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
    fillmatrixWithRandomnumber(arr,3,3);
    cout<<"Matrix1 :\n";
    printMatrix(arr,3,3);
    cout<<"\nMiddle Row of Matrix1 is :\n";
    PrintMiddleRowofmatrix(arr,3,3);
    cout<<"\nMiddle cols of Matrix1 is :\n";
    PrintMiddleCOLSofmatrix(arr,3,3);

    return 0;
}