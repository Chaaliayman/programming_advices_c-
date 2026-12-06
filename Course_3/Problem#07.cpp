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

void fillmatrixWithRandomnumber2(int arr[3][3] ,  short ROWS, short COLS)
{
       for(int i = 0 ; i < ROWS; i++)
    {
        for(int j = 0; j < COLS; j++)
        {
            arr[i][j] = Randomnumber(1,100);
        }
    }
}

void subarray(int arr[3][3],int arr2[3][3],int result[3][3], short ROWS , short Cols)
{
    for(int i = 0; i < ROWS; i++)
    {
        for(int j = 0; j < Cols; j++)
        {

            result[i][j] = arr[i][j] * arr2[i][j];
        }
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
    int arr2[3][3];
    int result[3][3];
    fillmatrixWithRandomnumber(arr,3,3);
    fillmatrixWithRandomnumber2(arr2,3,3);
    cout<<"Matrix1\n";
    printMatrix(arr,3,3);
    cout<<"Matrix2 :\n";
    printMatrix(arr2,3,3);
    cout<<"resulr :"<<endl;
    subarray(arr,arr2,result,3,3);
    printMatrix(result,3,3);

    return 0;
}