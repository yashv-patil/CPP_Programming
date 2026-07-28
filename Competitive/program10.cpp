#include<iostream>
using namespace std;

template <class T>
void Reverse(T *arr, int Size)
{
    int i = 0;

    for(i = Size -1 ; i >= 0; i--)
    {
        cout<<arr[i]<<"\t";
    }
    
    cout<<"\n";
}

int main()
{
    int i = 0;
    int arr[] = {10,20,40,10,30,50,10,40,90};

    for(i = 0; i < 9; i++)
    {
        cout<<arr[i]<<"\t";
    }

    cout<<"\n";

    Reverse(arr, 9);
    

    return 0;
}


// Assignmant 38 done
