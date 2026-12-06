#include <iostream>
#include <ctime>
#include <cstdlib>
using namespace std;

void fillmatrixWithRandomnumber(int arr[3][3] , short ROWS, short COLS)
{ 
    short counter = 0;
    for (int i = 0; i < ROWS; i++)
    {
        for(int j = 0; j < COLS; j++)
        {
            counter++;
            arr[i][j] = counter;
        }
    }
    
}

void Transpose_of_Matrix(int arr[3][3] , short ROWS, short COLS)
{
     for (int i = 0; i < ROWS; i++)
    {
        for(int j = i + 1; j < COLS; j++)
        {
            int temp = arr[i][j];
            arr[i][j] =  arr[j][i];
            arr[j][i] = temp;
        }
    }
}

void printMatrix(int arr[3][3] , short ROWS, short COLS)
{
    for (int i = 0; i < ROWS; i++)
    {
        for(int j = 0; j < COLS; j++)
        {
            cout<<arr[i][j] << " ";
        }
        cout<<"\n";
    }
}
 

int main()
{
    srand((unsigned)time(NULL));
    int arr[3][3];

    fillmatrixWithRandomnumber(arr,3,3);
    cout << "The follwing matrix 3x3 is random : \n";

    printMatrix(arr,3,3);

    Transpose_of_Matrix(arr,3,3);
    cout << "\nTranspose Matrix:\n";
    printMatrix(arr,3,3);
    return 0;
}