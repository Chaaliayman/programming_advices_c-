#include <vector>
#include <cstdio>
#include <iostream>
using namespace std;

bool IsMatrixPalindrome(vector<vector <int>> &arr,short ROWS , short COLS)
{
    for(int i = 0; i < ROWS; i++)
    {
        for(short j = 0; j < COLS / 2; j++)
        {
            if(arr[i][j] != arr[i][COLS - 1 - j])
                    return false;
        }
    }
    return true;
}

void printarray2(vector<vector<int>> &arr, short ROWS, short COLS)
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
    vector<vector<int>> arr = {{1,2,1}
                    ,{5,5,5},
                     {7,3,7}};
    

    printf("Matrix 1:\n");
    printarray2(arr,3,3);
    
    if (IsMatrixPalindrome(arr, 3, 3))
        cout << "Matrix is Palindrome" << endl;
    else
        cout << "Matrix is NOT Palindrome" << endl;
    return 0;
}