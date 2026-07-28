#include <iostream>
#include <stdio.h>

using namespace std;

template <class T>
T AddN(T *arr, int Size)
{
    T sum = 0;

    for(int i = 0; i < Size; i++)
    {
        sum = sum + arr[i];
    }

    return sum;
}

int main()
{
    int arr[] = {10, 20, 30, 40, 50};
    float brr[] = {10.0f, 0.0f, 40.3f, 30.8f, 21.5f};

    int iSum = AddN(arr, 5);
    float fSum = AddN(brr, 5);

    printf("Sum of Integer is : %d\n", iSum);
    printf("Sum of Float is : %.2f\n", fSum);

    return 0;
}