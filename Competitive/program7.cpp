#include<iostream>
using namespace std;

template <class T>
int Frequrncy(T value, T *arr, int Size)
{
    int i = 0;
    int Count = 0;

    for(i = 0; i < Size; i++)
    {
        if(arr[i] == value)
        {
            Count++;
        }
    }
    
    return Count;
}

int main()
{
    int iRet = 0;
    int arr[] = {10,20,40,10,30,50,10,40,90};

    iRet = Frequrncy(10, arr, 9);

    printf("Frequency is : %d\n", iRet);

    return 0;
}