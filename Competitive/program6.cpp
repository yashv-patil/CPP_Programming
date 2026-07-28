#include<iostream>
using namespace std;

template <class T>
void Display(T value, int Size)
{
    int i = 0;

    for(i = 0; i < Size; i++)
    {
        cout<<value<<"\t";
    }

    cout<<"\n";
}

int main()
{
    Display(11, 5);
    
    return 0;
}