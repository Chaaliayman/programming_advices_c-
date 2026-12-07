#include <iostream>
#include <ctime>
#include <cstdlib>
#include <vector>
using namespace std;
int Randomnumber(int From , int To)
{
    int random = rand() % (To - From + 1) + From;
    return random;
}
void fillmatrixWithRandomnumber(vector<vector <int>> &arr , short ROWS, short COLS)
{
    for (int i = 0; i < ROWS; i++)
    {
        for(int j = 0; j < COLS; j++)
        {
            arr[i][j] = Randomnumber(1,100);
        }
    }
}
void printMatrix(const vector<vector <int>> &arr , short ROWS, short COLS)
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
int COLSsum(const vector<vector <int>> &arr  , short Row, short COLSNUM)
{
    int sum = 0;
    for (int i = 0; i < Row; i++)
    {
         sum += arr[i][COLSNUM];
    }
    return sum;
}
void PrinteachRowsum(const vector<vector <int>> &arr  , short ROWS, short COLS)
{
    cout << "the following are the sum of eacg row in the matrix : \n";
    for(int i = 0; i < COLS; i++)
    {
        cout<<"col  "<< i + 1<<"sum = " <<COLSsum(arr,ROWS,i)<<"\n";
    }
}
int main()
{
    srand((unsigned)time(NULL));
    vector<vector<int>> arr(3, vector<int>(3));
    fillmatrixWithRandomnumber(arr,3,3);
    cout << "The follwing matrix 3x3 is random : \n";

    printMatrix(arr,3,3);
    PrinteachRowsum(arr,3,3);
    return 0;
}
