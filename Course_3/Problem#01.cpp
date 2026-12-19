#include <cstdliab>
#include <ctime>
#include <cstdio>
#include <iostream>
using namespace std;

const int SIZE = 3;
int Randomnumber(int From , int To)
{
    int random = rand() % (To - From + 1) + From;
    return random;
}

void fillmatrixWithRandomnumber(int arr[][SIZE] , int len)
{
    for(int i = 0; i < len; i++)
    {
        for(int j = 0; j < SIZE; j++)
        {
            arr[i][j] = Randomnumber(1,100);
        }
    }
}
void Printmatrix(int arr[][SIZE] , int len)
{
    for(int i = 0; i < len; i++)
    {
        for(int j = 0; j < SIZE; j++)
        {
            printf("%d ",arr[i][j]);
        }
        cout<<"\n";
    }
}

int main()
{
    srand((unsigned)time(NULL));
    int arr[SIZE][SIZE];
    
    fillmatrixWithRandomnumber(arr, SIZE);
    Printmatrix(arr, SIZE);
    return 0;
}