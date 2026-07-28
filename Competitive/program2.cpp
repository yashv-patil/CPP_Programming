#include <iostream>
#include<stdio.h>

using namespace std;

template <class T>
T Max(T No1, T No2, T No3)
{
    if(No1 > No2 && No1 > No3)
    {
        return No1;
    }
    else if(No2 > No1 && No2 > No3)
    {
        return No2;
    }
    else
    {
        return No3;
    }
}

int main()
{
    int iRet = Max(10, 20, 50);
    printf("GrGreaterearer Number is : %d \n", iRet);

    float fRet = Max (40.5f, 25.8f, 40.7f);
    printf("Greater Number is : %f \n", fRet);

    return 0;
}