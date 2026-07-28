#include <iostream>
#include <stdio.h>

using namespace std;

template <class T>
T Small(T *arr, int Size)
{
    int i = 0;
    T sum = arr[i];

    for(i = 0; i < Size; i++)
    {
        if(arr[i] < sum)
        {
            sum  = arr[i];
        }
    }

    return sum;
}

int main()
{
    int arr[] = {20, 90, 10, 30, 40};
    float brr[] = {10.0f, 0.0f, 40.3f, 30.8f, 21.5f};

    int iSum = Small(arr, 5);
    float fSum = Small(brr, 5);

    printf("Small Integer is : %d\n", iSum);
    printf("Small of Float is : %.2f\n", fSum);

    return 0;
}
