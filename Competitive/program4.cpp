#include <iostream>
#include <stdio.h>

using namespace std;

template <class T>
T Max(T *arr, int Size)
{
    T sum = 0;

    for(int i = 0; i < Size; i++)
    {
        if(arr[i] > sum)
        {
            sum  = arr[i];
        }
    }

    return sum;
}

int main()
{
    int arr[] = {10, 20, 90, 30, 40};
    float brr[] = {10.0f, 0.0f, 40.3f, 30.8f, 21.5f};

    int iSum = Max(arr, 5);
    float fSum = Max(brr, 5);

    printf("Max Integer is : %d\n", iSum);
    printf("Max of Float is : %.2f\n", fSum);

    return 0;
}