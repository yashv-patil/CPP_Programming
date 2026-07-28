#include<iostream>
using namespace std;

template <class T>
int SearchLast(T value, T *arr, int Size)
{
    int i = 0;
    int Count = 0;

    for(i = Size -1 ; i >= 0; i--)
    {
        if(arr[i] == value)
        {
            return i;
        }
        
    }

    return -1;
}

int main()
{
    int iRet = 0;
    int arr[] = {10,20,40,10,30,50,10,40,90};

    iRet = SearchLast(40, arr, 9);

    printf("Last search found at index: %d\n", iRet);

    return 0;
}