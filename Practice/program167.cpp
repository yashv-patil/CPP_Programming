#include <iostream>
using namespace std;

#pragma pack(1)

class ArrayX
{
private:
    int *Arr;
    int iSize;

public:
    ArrayX(int X)
    {
        iSize = X;
        Arr = new int[iSize];
    }

    ~ArrayX()
    {
        delete[] Arr;
    }
};

int main()
{
    ArrayX *aobj1 = new ArrayX(10);
    ArrayX *aobj2 = new ArrayX(15);

    delete aobj1;
    delete aobj2;

    return 0;
}